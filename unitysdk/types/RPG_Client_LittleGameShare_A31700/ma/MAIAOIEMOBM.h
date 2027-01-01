#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAIAOIEMOBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70C460)
#define MAIAOIEMOBM_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E70C540)

namespace offsets {
struct MAIAOIEMOBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38569u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x28u;
    static constexpr ::std::size_t kField_MMLCJLCFEBB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70C460u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1E70C540u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAIAOIEMOBM_TypeDefinitionIndex = 38569u;
#pragma pack(push, 1)
class MAIAOIEMOBM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::AGENEONNBML* HEJHGJIGEGK; // 0x28
    ::IFBFJDCECML* MMLCJLCFEBB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_CakeRaceByCompareSupportCatBehindDistance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_CakeRaceByCompareSupportCatBehindDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIAOIEMOBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_CakeRaceByCompareSupportCatBehindDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIAOIEMOBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1E70C540u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIAOIEMOBM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIAOIEMOBM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAIAOIEMOBM) == 0x38, "MAIAOIEMOBM size mismatch");
static_assert(offsetof(MAIAOIEMOBM, HEJHGJIGEGK) == 0x28, "MAIAOIEMOBM.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(MAIAOIEMOBM, MMLCJLCFEBB) == 0x30, "MAIAOIEMOBM.MMLCJLCFEBB offset mismatch");
UNITYSDK_DIAG_POP
