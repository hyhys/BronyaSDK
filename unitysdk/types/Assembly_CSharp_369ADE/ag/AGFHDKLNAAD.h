#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGFHDKLNAAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF55E900)
#define AGFHDKLNAAD_EVALUATE_OFFSET UNITYSDK_OFFSET(0xF55EAC0)
#define AGFHDKLNAAD_JCDJLKDDHPC_OFFSET UNITYSDK_OFFSET(0xF55EBE0)
#define AGFHDKLNAAD_FFAMPICKBJD_OFFSET UNITYSDK_OFFSET(0xF55EC40)
#define AGFHDKLNAAD_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0xF55EE20)
#define AGFHDKLNAAD_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0xF55EF80)
#define AGFHDKLNAAD_AKBHCCCOMAD_OFFSET UNITYSDK_OFFSET(0xF55F030)

namespace offsets {
struct AGFHDKLNAAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60343u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55E900u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xF55EAC0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_JCDJLKDDHPC = 0xF55EBE0u;
    static constexpr ::std::uintptr_t kRva_FFAMPICKBJD = 0xF55EC40u;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0xF55EE20u;
    static constexpr ::std::uintptr_t kRva_GGHIDBNAJFA = 0xF55EF80u;
    static constexpr ::std::uintptr_t kRva_AKBHCCCOMAD = 0xF55F030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGFHDKLNAAD_TypeDefinitionIndex = 60343u;
#pragma pack(push, 1)
class AGFHDKLNAAD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckTrialCharacterDie*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckTrialCharacterDie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckTrialCharacterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xF55EAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JCDJLKDDHPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCDJLKDDHPC { static constexpr ::std::uintptr_t rva = 0xF55EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDJLKDDHPC"; using Fn = Fn_JCDJLKDDHPC; };
    ::System::Boolean JCDJLKDDHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_JCDJLKDDHPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_JCDJLKDDHPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAMPICKBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAMPICKBJD { static constexpr ::std::uintptr_t rva = 0xF55EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMPICKBJD"; using Fn = Fn_FFAMPICKBJD; };
    ::System::Void FFAMPICKBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_FFAMPICKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_FFAMPICKBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0xF55EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGHIDBNAJFA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGHIDBNAJFA { static constexpr ::std::uintptr_t rva = 0xF55EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIDBNAJFA"; using Fn = Fn_GGHIDBNAJFA; };
    ::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_GGHIDBNAJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_GGHIDBNAJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKBHCCCOMAD = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AKBHCCCOMAD { static constexpr ::std::uintptr_t rva = 0xF55F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBHCCCOMAD"; using Fn = Fn_AKBHCCCOMAD; };
    ::System::Void AKBHCCCOMAD(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGFHDKLNAAD_AKBHCCCOMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGFHDKLNAAD_AKBHCCCOMAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGFHDKLNAAD) == 0x30, "AGFHDKLNAAD size mismatch");
static_assert(offsetof(AGFHDKLNAAD, KCKEHDGBGGG) == 0x28, "AGFHDKLNAAD.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
