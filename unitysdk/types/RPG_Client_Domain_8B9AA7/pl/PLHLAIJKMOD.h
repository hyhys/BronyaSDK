#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define PLHLAIJKMOD_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define PLHLAIJKMOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC5C80)
#define PLHLAIJKMOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC5CA0)
#define PLHLAIJKMOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC5D10)
#define PLHLAIJKMOD_BDLMPEDPDCH_OFFSET UNITYSDK_OFFSET(0x3EC5D20)
#define PLHLAIJKMOD_IBFNDNLLDLF_OFFSET UNITYSDK_OFFSET(0x3EC5D90)
#define PLHLAIJKMOD_OBAFLPMJEBE_OFFSET UNITYSDK_OFFSET(0x3EC5E00)

namespace offsets {
struct PLHLAIJKMOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43451u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC5C80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC5CA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC5D10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDLMPEDPDCH = 0x3EC5D20u;
    static constexpr ::std::uintptr_t kRva_IBFNDNLLDLF = 0x3EC5D90u;
    static constexpr ::std::uintptr_t kRva_OBAFLPMJEBE = 0x3EC5E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHLAIJKMOD_TypeDefinitionIndex = 43451u;
#pragma pack(push, 1)
struct PLHLAIJKMOD {
    ::UnityEngine::Vector2Int BBFOLEOPPPL; // 0x0
    ::RPG::Client::MechCraft::MechCraftRotationType NMELCPIOKNO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2Int a1, ::RPG::Client::MechCraft::MechCraftRotationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::MechCraft::MechCraftRotationType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC5CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::PLHLAIJKMOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::PLHLAIJKMOD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC5D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDLMPEDPDCH = ::PLHLAIJKMOD (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BDLMPEDPDCH { static constexpr ::std::uintptr_t rva = 0x3EC5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLMPEDPDCH"; using Fn = Fn_BDLMPEDPDCH; };
    ::PLHLAIJKMOD BDLMPEDPDCH(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_BDLMPEDPDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_BDLMPEDPDCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBFNDNLLDLF = ::PLHLAIJKMOD (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_IBFNDNLLDLF { static constexpr ::std::uintptr_t rva = 0x3EC5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFNDNLLDLF"; using Fn = Fn_IBFNDNLLDLF; };
    ::PLHLAIJKMOD IBFNDNLLDLF(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_IBFNDNLLDLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_IBFNDNLLDLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBAFLPMJEBE = ::PLHLAIJKMOD (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBAFLPMJEBE { static constexpr ::std::uintptr_t rva = 0x3EC5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAFLPMJEBE"; using Fn = Fn_OBAFLPMJEBE; };
    ::PLHLAIJKMOD OBAFLPMJEBE(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHLAIJKMOD_OBAFLPMJEBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHLAIJKMOD_OBAFLPMJEBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHLAIJKMOD) == 0xC, "PLHLAIJKMOD size mismatch");
static_assert(offsetof(PLHLAIJKMOD, BBFOLEOPPPL) == 0x0, "PLHLAIJKMOD.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(PLHLAIJKMOD, NMELCPIOKNO) == 0x8, "PLHLAIJKMOD.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
