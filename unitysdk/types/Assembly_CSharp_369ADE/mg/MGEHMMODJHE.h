#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEventType.h"

#define MGEHMMODJHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC94F230)
#define MGEHMMODJHE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC94F150)
#define MGEHMMODJHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC94F1E0)

namespace offsets {
struct MGEHMMODJHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81867u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBJJPCCEHLF = 0x10u;
    static constexpr ::std::size_t kField_MMAMPEKECPI = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94F230u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC94F150u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC94F1E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGEHMMODJHE_TypeDefinitionIndex = 81867u;
#pragma pack(push, 1)
class MGEHMMODJHE : public ::Il2CppObject {
public:
    ::Il2CppObject* LBJJPCCEHLF; // 0x10
    ::System::Int32 MMAMPEKECPI; // 0x18
    ::RPG::GameCore::ChimeraDuelEventType GMPGDEINODK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGEHMMODJHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGEHMMODJHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MGEHMMODJHE* (*)(::System::Int32, ::RPG::GameCore::ChimeraDuelEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC94F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MGEHMMODJHE* BPLPBPMEODA(::System::Int32 a1, ::RPG::GameCore::ChimeraDuelEventType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGEHMMODJHE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGEHMMODJHE* (*)(::System::Int32, ::RPG::GameCore::ChimeraDuelEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGEHMMODJHE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC94F1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGEHMMODJHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGEHMMODJHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGEHMMODJHE) == 0x20, "MGEHMMODJHE size mismatch");
static_assert(offsetof(MGEHMMODJHE, LBJJPCCEHLF) == 0x10, "MGEHMMODJHE.LBJJPCCEHLF offset mismatch");
static_assert(offsetof(MGEHMMODJHE, MMAMPEKECPI) == 0x18, "MGEHMMODJHE.MMAMPEKECPI offset mismatch");
static_assert(offsetof(MGEHMMODJHE, GMPGDEINODK) == 0x1C, "MGEHMMODJHE.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
