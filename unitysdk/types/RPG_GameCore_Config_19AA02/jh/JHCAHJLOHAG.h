#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"

#define JHCAHJLOHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A6340)
#define JHCAHJLOHAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A6240)

namespace offsets {
struct JHCAHJLOHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15933u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAFFHGKLALP = 0x10u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A6340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A6240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHCAHJLOHAG_TypeDefinitionIndex = 15933u;
#pragma pack(push, 1)
class JHCAHJLOHAG : public ::Il2CppObject {
public:
    ::System::UInt32 EAFFHGKLALP; // 0x10
    ::RPG::GameCore::AvatarPropertyType FODBMMCKAEN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCAHJLOHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCAHJLOHAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JHCAHJLOHAG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JHCAHJLOHAG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCAHJLOHAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JHCAHJLOHAG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCAHJLOHAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHCAHJLOHAG) == 0x18, "JHCAHJLOHAG size mismatch");
static_assert(offsetof(JHCAHJLOHAG, EAFFHGKLALP) == 0x10, "JHCAHJLOHAG.EAFFHGKLALP offset mismatch");
static_assert(offsetof(JHCAHJLOHAG, FODBMMCKAEN) == 0x14, "JHCAHJLOHAG.FODBMMCKAEN offset mismatch");
UNITYSDK_DIAG_POP
