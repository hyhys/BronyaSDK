#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MarbleEventType.h"

#define JMLLBDHHDHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A50D0)

namespace offsets {
struct JMLLBDHHDHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44697u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x10u;
    static constexpr ::std::size_t kField_CLIIGEPCNDE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A50D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMLLBDHHDHE_TypeDefinitionIndex = 44697u;
#pragma pack(push, 1)
class JMLLBDHHDHE : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::Marble::MarbleEventType LAOACNPDOLD; // 0x10
    ::System::Boolean CLIIGEPCNDE; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMLLBDHHDHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMLLBDHHDHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMLLBDHHDHE) == 0x18, "JMLLBDHHDHE size mismatch");
static_assert(offsetof(JMLLBDHHDHE, LAOACNPDOLD) == 0x10, "JMLLBDHHDHE.LAOACNPDOLD offset mismatch");
static_assert(offsetof(JMLLBDHHDHE, CLIIGEPCNDE) == 0x14, "JMLLBDHHDHE.CLIIGEPCNDE offset mismatch");
UNITYSDK_DIAG_POP
