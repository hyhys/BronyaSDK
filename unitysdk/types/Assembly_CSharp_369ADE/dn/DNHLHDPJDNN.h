#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define DNHLHDPJDNN_CTOR_OFFSET UNITYSDK_OFFSET(0x13E198F0)
#define DNHLHDPJDNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E199E0)
#define DNHLHDPJDNN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x13E19AB0)
#define DNHLHDPJDNN_COAGLHPJJII_OFFSET UNITYSDK_OFFSET(0x13E19B60)
#define DNHLHDPJDNN_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0x13E19CB0)

namespace offsets {
struct DNHLHDPJDNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60344u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::size_t kField_IHCPGAIAJBL = 0x30u;
    static constexpr ::std::size_t kField_AKCDGGOOBKG = 0x34u;
    static constexpr ::std::size_t kField_EKEOEPKNJDC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E198F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E199E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x13E19AB0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_COAGLHPJJII = 0x13E19B60u;
    static constexpr ::std::uintptr_t kRva_GGHIDBNAJFA = 0x13E19CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNHLHDPJDNN_TypeDefinitionIndex = 60344u;
#pragma pack(push, 1)
class DNHLHDPJDNN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
    ::System::UInt32 IHCPGAIAJBL; // 0x30
    ::RPG::GameCore::TeamType AKCDGGOOBKG; // 0x34
    ::System::UInt32 EKEOEPKNJDC; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckTurnCountMatch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E198F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckTurnCountMatch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNHLHDPJDNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckTurnCountMatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNHLHDPJDNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E199E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNHLHDPJDNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNHLHDPJDNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x13E19AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNHLHDPJDNN_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNHLHDPJDNN_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COAGLHPJJII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAGLHPJJII { static constexpr ::std::uintptr_t rva = 0x13E19B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAGLHPJJII"; using Fn = Fn_COAGLHPJJII; };
    ::System::Void COAGLHPJJII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNHLHDPJDNN_COAGLHPJJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNHLHDPJDNN_COAGLHPJJII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHIDBNAJFA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGHIDBNAJFA { static constexpr ::std::uintptr_t rva = 0x13E19CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIDBNAJFA"; using Fn = Fn_GGHIDBNAJFA; };
    ::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNHLHDPJDNN_GGHIDBNAJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNHLHDPJDNN_GGHIDBNAJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNHLHDPJDNN) == 0x40, "DNHLHDPJDNN size mismatch");
static_assert(offsetof(DNHLHDPJDNN, KCKEHDGBGGG) == 0x28, "DNHLHDPJDNN.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(DNHLHDPJDNN, IHCPGAIAJBL) == 0x30, "DNHLHDPJDNN.IHCPGAIAJBL offset mismatch");
static_assert(offsetof(DNHLHDPJDNN, AKCDGGOOBKG) == 0x34, "DNHLHDPJDNN.AKCDGGOOBKG offset mismatch");
static_assert(offsetof(DNHLHDPJDNN, EKEOEPKNJDC) == 0x38, "DNHLHDPJDNN.EKEOEPKNJDC offset mismatch");
UNITYSDK_DIAG_POP
