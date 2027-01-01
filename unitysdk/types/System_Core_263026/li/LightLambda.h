#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CTOR_OFFSET UNITYSDK_OFFSET(0x20FBF890)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FC2090)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID0_OFFSET UNITYSDK_OFFSET(0x20FBF950)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_GETRUNDELEGATECTOR_OFFSET UNITYSDK_OFFSET(0x20FBFBB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKERUNDELEGATECTOR_OFFSET UNITYSDK_OFFSET(0x20FBFD50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CREATECUSTOMDELEGATE_OFFSET UNITYSDK_OFFSET(0x20FC0E30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEDELEGATE_OFFSET UNITYSDK_OFFSET(0x20FBF8C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEFRAME_OFFSET UNITYSDK_OFFSET(0x20FBFB50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUN_OFFSET UNITYSDK_OFFSET(0x20F88820)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID_OFFSET UNITYSDK_OFFSET(0x20F88BC0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LightLambda_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__closure = 0x10u;
    static constexpr ::std::size_t kField__interpreter = 0x18u;
    static constexpr ::std::size_t kField__delegateCreator = 0x20u;
    static constexpr ::std::uint32_t kStatic__runCache = 0x55790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FBF890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FC2090u;
    static constexpr ::std::uintptr_t kRva_RunVoid0 = 0x20FBF950u;
    static constexpr ::std::uintptr_t kRva_GetRunDelegateCtor = 0x20FBFBB0u;
    static constexpr ::std::uintptr_t kRva_MakeRunDelegateCtor = 0x20FBFD50u;
    static constexpr ::std::uintptr_t kRva_CreateCustomDelegate = 0x20FC0E30u;
    static constexpr ::std::uintptr_t kRva_MakeDelegate = 0x20FBF8C0u;
    static constexpr ::std::uintptr_t kRva_MakeFrame = 0x20FBFB50u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20F88820u;
    static constexpr ::std::uintptr_t kRva_RunVoid = 0x20F88BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightLambda_TypeDefinitionIndex = 3495u;
#pragma pack(push, 1)
class LightLambda : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass74_0 = ::System::Linq::Expressions::Interpreter::LightLambda__u_u_c_u_DisplayClass74_0;
    ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* _closure; // 0x10
    ::System::Linq::Expressions::Interpreter::Interpreter* _interpreter; // 0x18
    ::System::Linq::Expressions::Interpreter::LightDelegateCreator* _delegateCreator; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__runCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightLambda_TypeDefinitionIndex, 0x55790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightDelegateCreator*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FBF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::LightDelegateCreator* a1, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightDelegateCreator*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FC2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RunVoid0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunVoid0 { static constexpr ::std::uintptr_t rva = 0x20FBF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunVoid0"; using Fn = Fn_RunVoid0; };
    ::System::Void RunVoid0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRunDelegateCtor = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetRunDelegateCtor { static constexpr ::std::uintptr_t rva = 0x20FBFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRunDelegateCtor"; using Fn = Fn_GetRunDelegateCtor; };
    static ::Il2CppObject* GetRunDelegateCtor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_GETRUNDELEGATECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_GETRUNDELEGATECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeRunDelegateCtor = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_MakeRunDelegateCtor { static constexpr ::std::uintptr_t rva = 0x20FBFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeRunDelegateCtor"; using Fn = Fn_MakeRunDelegateCtor; };
    static ::Il2CppObject* MakeRunDelegateCtor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKERUNDELEGATECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKERUNDELEGATECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCustomDelegate = ::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateCustomDelegate { static constexpr ::std::uintptr_t rva = 0x20FC0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomDelegate"; using Fn = Fn_CreateCustomDelegate; };
    ::System::Delegate* CreateCustomDelegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CREATECUSTOMDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_CREATECUSTOMDELEGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeDelegate = ::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_MakeDelegate { static constexpr ::std::uintptr_t rva = 0x20FBF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDelegate"; using Fn = Fn_MakeDelegate; };
    ::System::Delegate* MakeDelegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEDELEGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeFrame = ::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeFrame { static constexpr ::std::uintptr_t rva = 0x20FBFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeFrame"; using Fn = Fn_MakeFrame; };
    ::System::Linq::Expressions::Interpreter::InterpretedFrame* MakeFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_MAKEFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Run = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20F88820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::Il2CppObject* Run(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RunVoid = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RunVoid { static constexpr ::std::uintptr_t rva = 0x20F88BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunVoid"; using Fn = Fn_RunVoid; };
    ::Il2CppObject* RunVoid(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_RUNVOID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightLambda) == 0x28, "LightLambda size mismatch");
static_assert(offsetof(LightLambda, _closure) == 0x10, "LightLambda._closure offset mismatch");
static_assert(offsetof(LightLambda, _interpreter) == 0x18, "LightLambda._interpreter offset mismatch");
static_assert(offsetof(LightLambda, _delegateCreator) == 0x20, "LightLambda._delegateCreator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
