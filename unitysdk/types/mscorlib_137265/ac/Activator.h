#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E061CF0)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x1E061D20)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_3 UNITYSDK_OFFSET(0x1E061F10)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_4 UNITYSDK_OFFSET(0x1E03F1C0)
#define SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_5 UNITYSDK_OFFSET(0x1E061F40)

namespace System {
namespace offsets {
struct Activator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1E061CF0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_2 = 0x1E061D20u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_3 = 0x1E061F10u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_4 = 0x1E03F1C0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_5 = 0x1E061F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Activator_TypeDefinitionIndex = 189u;
#pragma pack(push, 1)
class Activator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1E061CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateInstance_2 = ::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateInstance_2 { static constexpr ::std::uintptr_t rva = 0x1E061D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_2; };
    static ::Il2CppObject* CreateInstance_2(::System::Type* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, ::Il2CppArray<::Il2CppObject*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateInstance_3 = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateInstance_3 { static constexpr ::std::uintptr_t rva = 0x1E061F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_3; };
    static ::Il2CppObject* CreateInstance_3(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInstance_4 = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstance_4 { static constexpr ::std::uintptr_t rva = 0x1E03F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_4; };
    static ::Il2CppObject* CreateInstance_4(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInstance_5 = ::Il2CppObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateInstance_5 { static constexpr ::std::uintptr_t rva = 0x1E061F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_5; };
    static ::Il2CppObject* CreateInstance_5(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ACTIVATOR_CREATEINSTANCE_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Activator) == 0x10, "Activator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
