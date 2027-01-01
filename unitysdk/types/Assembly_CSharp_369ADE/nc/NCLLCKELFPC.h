#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NCLLCKELFPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB885F0)
#define NCLLCKELFPC_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xCB88100)
#define NCLLCKELFPC_HIHHHKGJAKO_OFFSET UNITYSDK_OFFSET(0xCB883B0)
#define NCLLCKELFPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB88550)

namespace offsets {
struct NCLLCKELFPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKFGHBBALAL = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB885F0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xCB88100u;
    static constexpr ::std::uintptr_t kRva_HIHHHKGJAKO = 0xCB883B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB88550u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCLLCKELFPC_TypeDefinitionIndex = 81308u;
#pragma pack(push, 1)
class NCLLCKELFPC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* BKFGHBBALAL; // 0x10
    ::LMBHBNPPLEL* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB885F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLLCKELFPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLLCKELFPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xCB88100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLLCKELFPC_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLLCKELFPC_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIHHHKGJAKO = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_HIHHHKGJAKO { static constexpr ::std::uintptr_t rva = 0xCB883B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHHHKGJAKO"; using Fn = Fn_HIHHHKGJAKO; };
    ::Il2CppObject* HIHHHKGJAKO(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLLCKELFPC_HIHHHKGJAKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLLCKELFPC_HIHHHKGJAKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB88550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLLCKELFPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLLCKELFPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCLLCKELFPC) == 0x20, "NCLLCKELFPC size mismatch");
static_assert(offsetof(NCLLCKELFPC, BKFGHBBALAL) == 0x10, "NCLLCKELFPC.BKFGHBBALAL offset mismatch");
static_assert(offsetof(NCLLCKELFPC, CEFLLELKFOP) == 0x18, "NCLLCKELFPC.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
