#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELLLEIOFNIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32CE0)
#define ELLLEIOFNIJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F32D10)
#define ELLLEIOFNIJ_IHFEJMCDBHE_OFFSET UNITYSDK_OFFSET(0x16F32D60)
#define ELLLEIOFNIJ_JBHPCEHDOJB_OFFSET UNITYSDK_OFFSET(0x16F33680)
#define ELLLEIOFNIJ_MNONPFEGMPH_OFFSET UNITYSDK_OFFSET(0x16F33210)
#define ELLLEIOFNIJ_OBOHLCENGHN_OFFSET UNITYSDK_OFFSET(0x16F333C0)

namespace offsets {
struct ELLLEIOFNIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60584u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F32CE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F32D10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IHFEJMCDBHE = 0x16F32D60u;
    static constexpr ::std::uintptr_t kRva_JBHPCEHDOJB = 0x16F33680u;
    static constexpr ::std::uintptr_t kRva_MNONPFEGMPH = 0x16F33210u;
    static constexpr ::std::uintptr_t kRva_OBOHLCENGHN = 0x16F333C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLLEIOFNIJ_TypeDefinitionIndex = 60584u;
#pragma pack(push, 1)
class ELLLEIOFNIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GOOGNAIABBN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F32CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GOOGNAIABBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GOOGNAIABBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F32D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IHFEJMCDBHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHFEJMCDBHE { static constexpr ::std::uintptr_t rva = 0x16F32D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFEJMCDBHE"; using Fn = Fn_IHFEJMCDBHE; };
    ::System::Void IHFEJMCDBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_IHFEJMCDBHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_IHFEJMCDBHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBHPCEHDOJB = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBHPCEHDOJB { static constexpr ::std::uintptr_t rva = 0x16F33680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHPCEHDOJB"; using Fn = Fn_JBHPCEHDOJB; };
    ::System::String* JBHPCEHDOJB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_JBHPCEHDOJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_JBHPCEHDOJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNONPFEGMPH = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_MNONPFEGMPH { static constexpr ::std::uintptr_t rva = 0x16F33210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNONPFEGMPH"; using Fn = Fn_MNONPFEGMPH; };
    ::Il2CppObject* MNONPFEGMPH(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_MNONPFEGMPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_MNONPFEGMPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOHLCENGHN = ::Il2CppList<::Entitas::IEntity*>* (*)(void*, ::IOGNBKGNPFD*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBOHLCENGHN { static constexpr ::std::uintptr_t rva = 0x16F333C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOHLCENGHN"; using Fn = Fn_OBOHLCENGHN; };
    ::Il2CppList<::Entitas::IEntity*>* OBOHLCENGHN(::IOGNBKGNPFD* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLEIOFNIJ_OBOHLCENGHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Entitas::IEntity*>* (*)(void*, ::IOGNBKGNPFD*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLEIOFNIJ_OBOHLCENGHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
