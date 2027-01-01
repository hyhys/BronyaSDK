#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HHNJEGFBFJC_CTOR_OFFSET UNITYSDK_OFFSET(0x17796630)
#define HHNJEGFBFJC_MHJJGFCNJNI_OFFSET UNITYSDK_OFFSET(0x17796140)
#define HHNJEGFBFJC_OIIFDHJOJJC_OFFSET UNITYSDK_OFFSET(0x177965C0)

namespace offsets {
struct HHNJEGFBFJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17796630u;
    static constexpr ::std::uintptr_t kRva_MHJJGFCNJNI = 0x17796140u;
    static constexpr ::std::uintptr_t kRva_OIIFDHJOJJC = 0x177965C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHNJEGFBFJC_TypeDefinitionIndex = 85723u;
#pragma pack(push, 1)
class HHNJEGFBFJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17796630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJEGFBFJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJEGFBFJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHJJGFCNJNI = ::System::Void (*)(void*, ::IIAJFCNCMEB*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHJJGFCNJNI { static constexpr ::std::uintptr_t rva = 0x17796140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJJGFCNJNI"; using Fn = Fn_MHJJGFCNJNI; };
    ::System::Void MHJJGFCNJNI(::IIAJFCNCMEB* a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJEGFBFJC_MHJJGFCNJNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAJFCNCMEB*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJEGFBFJC_MHJJGFCNJNI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OIIFDHJOJJC = ::System::Void (*)(void*, ::IIAJFCNCMEB*, const ::MethodInfo*);
    struct Hook_OIIFDHJOJJC { static constexpr ::std::uintptr_t rva = 0x177965C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIFDHJOJJC"; using Fn = Fn_OIIFDHJOJJC; };
    ::System::Void OIIFDHJOJJC(::IIAJFCNCMEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNJEGFBFJC_OIIFDHJOJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAJFCNCMEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNJEGFBFJC_OIIFDHJOJJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHNJEGFBFJC) == 0x10, "HHNJEGFBFJC size mismatch");
UNITYSDK_DIAG_POP
