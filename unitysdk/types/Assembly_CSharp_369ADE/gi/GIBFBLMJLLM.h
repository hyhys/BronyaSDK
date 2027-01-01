#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIBFBLMJLLM_CTOR_OFFSET UNITYSDK_OFFSET(0x174C2F90)
#define GIBFBLMJLLM_COMPARE_OFFSET UNITYSDK_OFFSET(0x174C2FB0)
#define GIBFBLMJLLM_JADDDEEOOAE_OFFSET UNITYSDK_OFFSET(0x174C3120)
#define GIBFBLMJLLM_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0x174C32E0)
#define GIBFBLMJLLM_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x174C3330)

namespace offsets {
struct GIBFBLMJLLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C2F90u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x174C2FB0u;
    static constexpr int kSlot_Compare = 7;
    static constexpr ::std::uintptr_t kRva_JADDDEEOOAE = 0x174C3120u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0x174C32E0u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Transform = 0x174C3330u;
    static constexpr int kSlot_Transform = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIBFBLMJLLM_TypeDefinitionIndex = 61578u;
#pragma pack(push, 1)
class GIBFBLMJLLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBFBLMJLLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBFBLMJLLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x174C2FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBFBLMJLLM_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBFBLMJLLM_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_JADDDEEOOAE = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*);
    struct Hook_JADDDEEOOAE { static constexpr ::std::uintptr_t rva = 0x174C3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADDDEEOOAE"; using Fn = Fn_JADDDEEOOAE; };
    ::System::Void JADDDEEOOAE(::Il2CppList<::RPG::GameCore::GameEntity*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBFBLMJLLM_JADDDEEOOAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBFBLMJLLM_JADDDEEOOAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0x174C32E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBFBLMJLLM_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBFBLMJLLM_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x174C3330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBFBLMJLLM_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBFBLMJLLM_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
