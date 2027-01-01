#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LOKABAGIKFG.h"

#define HFKELLCNMMF_CTOR_OFFSET UNITYSDK_OFFSET(0x17742F70)
#define HFKELLCNMMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17742FA0)
#define HFKELLCNMMF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17742FE0)
#define HFKELLCNMMF_BBPDBBMOBHK_OFFSET UNITYSDK_OFFSET(0x17743150)
#define HFKELLCNMMF_KALGMIMLDBA_OFFSET UNITYSDK_OFFSET(0x177431D0)
#define HFKELLCNMMF_BPLJKICILOP_OFFSET UNITYSDK_OFFSET(0x17743680)

namespace offsets {
struct HFKELLCNMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIACPBDNMH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17742FA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17742FE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BBPDBBMOBHK = 0x17743150u;
    static constexpr ::std::uintptr_t kRva_KALGMIMLDBA = 0x177431D0u;
    static constexpr ::std::uintptr_t kRva_BPLJKICILOP = 0x17743680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFKELLCNMMF_TypeDefinitionIndex = 58823u;
#pragma pack(push, 1)
class HFKELLCNMMF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* ONIACPBDNMH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSound*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerSound* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17742FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17742FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBPDBBMOBHK = ::LOKABAGIKFG (*)(::RPG::GameCore::TriggerSound*, const ::MethodInfo*);
    struct Hook_BBPDBBMOBHK { static constexpr ::std::uintptr_t rva = 0x17743150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPDBBMOBHK"; using Fn = Fn_BBPDBBMOBHK; };
    static ::LOKABAGIKFG BBPDBBMOBHK(::RPG::GameCore::TriggerSound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_BBPDBBMOBHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LOKABAGIKFG (*)(::RPG::GameCore::TriggerSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_BBPDBBMOBHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KALGMIMLDBA = ::System::Void (*)(::LOKABAGIKFG, ::System::String*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_KALGMIMLDBA { static constexpr ::std::uintptr_t rva = 0x177431D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALGMIMLDBA"; using Fn = Fn_KALGMIMLDBA; };
    static ::System::Void KALGMIMLDBA(::LOKABAGIKFG a1, ::System::String* a2, ::RPG::GameCore::TaskContext* a3, ::RPG::GameCore::GameEntity** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_KALGMIMLDBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LOKABAGIKFG, ::System::String*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_KALGMIMLDBA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLJKICILOP = ::System::Boolean (*)(::RPG::GameCore::TriggerSound*, ::System::String*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLJKICILOP { static constexpr ::std::uintptr_t rva = 0x17743680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLJKICILOP"; using Fn = Fn_BPLJKICILOP; };
    static ::System::Boolean BPLJKICILOP(::RPG::GameCore::TriggerSound* a1, ::System::String* a2, ::RPG::GameCore::GameEntity* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKELLCNMMF_BPLJKICILOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TriggerSound*, ::System::String*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKELLCNMMF_BPLJKICILOP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFKELLCNMMF) == 0x30, "HFKELLCNMMF size mismatch");
static_assert(offsetof(HFKELLCNMMF, ONIACPBDNMH) == 0x28, "HFKELLCNMMF.ONIACPBDNMH offset mismatch");
UNITYSDK_DIAG_POP
