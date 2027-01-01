#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingSoldierTeamType.h"

#define MJBMINJDNBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93E9F0)

namespace offsets {
struct MJBMINJDNBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45512u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x10u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJBMINJDNBA_TypeDefinitionIndex = 45512u;
#pragma pack(push, 1)
class MJBMINJDNBA : public ::Il2CppObject {
public:
    ::System::Int32 NMOKIHDMMNG; // 0x10
    ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierTeamType JCDIEKGKCPP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJBMINJDNBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJBMINJDNBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJBMINJDNBA) == 0x18, "MJBMINJDNBA size mismatch");
static_assert(offsetof(MJBMINJDNBA, NMOKIHDMMNG) == 0x10, "MJBMINJDNBA.NMOKIHDMMNG offset mismatch");
static_assert(offsetof(MJBMINJDNBA, JCDIEKGKCPP) == 0x14, "MJBMINJDNBA.JCDIEKGKCPP offset mismatch");
UNITYSDK_DIAG_POP
