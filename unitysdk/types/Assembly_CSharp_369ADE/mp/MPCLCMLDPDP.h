#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPCLCMLDPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA96150)
#define MPCLCMLDPDP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCA962C0)
#define MPCLCMLDPDP_BKJCNBIOBGK_OFFSET UNITYSDK_OFFSET(0xCA96420)
#define MPCLCMLDPDP_GFCNGAGKCFO_OFFSET UNITYSDK_OFFSET(0xCA96730)
#define MPCLCMLDPDP_FFAMPICKBJD_OFFSET UNITYSDK_OFFSET(0xCA96890)
#define MPCLCMLDPDP_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0xCA969E0)
#define MPCLCMLDPDP_HABAEAOCJNE_OFFSET UNITYSDK_OFFSET(0xCA96A90)

namespace offsets {
struct MPCLCMLDPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60361u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNAHEJHFOIL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA96150u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCA962C0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_BKJCNBIOBGK = 0xCA96420u;
    static constexpr ::std::uintptr_t kRva_GFCNGAGKCFO = 0xCA96730u;
    static constexpr ::std::uintptr_t kRva_FFAMPICKBJD = 0xCA96890u;
    static constexpr ::std::uintptr_t kRva_GGHIDBNAJFA = 0xCA969E0u;
    static constexpr ::std::uintptr_t kRva_HABAEAOCJNE = 0xCA96A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPCLCMLDPDP_TypeDefinitionIndex = 60361u;
#pragma pack(push, 1)
class MPCLCMLDPDP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* LNAHEJHFOIL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByLevelLoseCheck*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA96150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByLevelLoseCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByLevelLoseCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCA962C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BKJCNBIOBGK = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKJCNBIOBGK { static constexpr ::std::uintptr_t rva = 0xCA96420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJCNBIOBGK"; using Fn = Fn_BKJCNBIOBGK; };
    ::System::Boolean BKJCNBIOBGK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_BKJCNBIOBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_BKJCNBIOBGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFCNGAGKCFO = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GFCNGAGKCFO { static constexpr ::std::uintptr_t rva = 0xCA96730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCNGAGKCFO"; using Fn = Fn_GFCNGAGKCFO; };
    ::System::Boolean GFCNGAGKCFO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_GFCNGAGKCFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_GFCNGAGKCFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFAMPICKBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAMPICKBJD { static constexpr ::std::uintptr_t rva = 0xCA96890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMPICKBJD"; using Fn = Fn_FFAMPICKBJD; };
    ::System::Void FFAMPICKBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_FFAMPICKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_FFAMPICKBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHIDBNAJFA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGHIDBNAJFA { static constexpr ::std::uintptr_t rva = 0xCA969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIDBNAJFA"; using Fn = Fn_GGHIDBNAJFA; };
    ::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_GGHIDBNAJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_GGHIDBNAJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABAEAOCJNE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HABAEAOCJNE { static constexpr ::std::uintptr_t rva = 0xCA96A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABAEAOCJNE"; using Fn = Fn_HABAEAOCJNE; };
    ::System::Void HABAEAOCJNE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCLCMLDPDP_HABAEAOCJNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCLCMLDPDP_HABAEAOCJNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPCLCMLDPDP) == 0x30, "MPCLCMLDPDP size mismatch");
static_assert(offsetof(MPCLCMLDPDP, LNAHEJHFOIL) == 0x28, "MPCLCMLDPDP.LNAHEJHFOIL offset mismatch");
UNITYSDK_DIAG_POP
