#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_CACULATENODEREBUILD_CTOR_OFFSET UNITYSDK_OFFSET(0x216891F0)
#define UNITYENGINE_UI_CACULATENODEREBUILD_CCTOR_OFFSET UNITYSDK_OFFSET(0x21689350)
#define UNITYENGINE_UI_CACULATENODEREBUILD_READCACULATENODE_OFFSET UNITYSDK_OFFSET(0x21687B20)
#define UNITYENGINE_UI_CACULATENODEREBUILD_PROCESS_OFFSET UNITYSDK_OFFSET(0x21687C90)
#define UNITYENGINE_UI_CACULATENODEREBUILD_MERGETOPOPERATOR_OFFSET UNITYSDK_OFFSET(0x21688680)
#define UNITYENGINE_UI_CACULATENODEREBUILD_READNUMBER_OFFSET UNITYSDK_OFFSET(0x21688820)
#define UNITYENGINE_UI_CACULATENODEREBUILD_READDIGITS_OFFSET UNITYSDK_OFFSET(0x21688D70)
#define UNITYENGINE_UI_CACULATENODEREBUILD_READOBJECT_OFFSET UNITYSDK_OFFSET(0x21688740)
#define UNITYENGINE_UI_CACULATENODEREBUILD_READOPERATOR_OFFSET UNITYSDK_OFFSET(0x21688550)

namespace UnityEngine::UI {
namespace offsets {
struct CaculateNodeRebuild_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6780u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_builder = 0x10u;
    static constexpr ::std::size_t kField_mBrackets = 0x18u;
    static constexpr ::std::size_t kField_mValueStack = 0x20u;
    static constexpr ::std::size_t kField_mOpStack = 0x28u;
    static constexpr ::std::uint32_t kStatic_scanner = 0x2A430u;
    static constexpr ::std::uint32_t kStatic_NodeBuilder = 0x2A438u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216891F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21689350u;
    static constexpr ::std::uintptr_t kRva_ReadCaculateNode = 0x21687B20u;
    static constexpr ::std::uintptr_t kRva_Process = 0x21687C90u;
    static constexpr ::std::uintptr_t kRva_MergeTopOperator = 0x21688680u;
    static constexpr ::std::uintptr_t kRva_ReadNumber = 0x21688820u;
    static constexpr ::std::uintptr_t kRva_ReadDigits = 0x21688D70u;
    static constexpr ::std::uintptr_t kRva_ReadObject = 0x21688740u;
    static constexpr ::std::uintptr_t kRva_ReadOperator = 0x21688550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaculateNodeRebuild_TypeDefinitionIndex = 6780u;
#pragma pack(push, 1)
class CaculateNodeRebuild : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* builder; // 0x10
    ::Il2CppObject* mBrackets; // 0x18
    ::Il2CppObject* mValueStack; // 0x20
    ::Il2CppObject* mOpStack; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::TextScanner** StaticGet_scanner() noexcept {
        return reinterpret_cast<::UnityEngine::UI::TextScanner**>(::Il2CppClass::GetStaticFieldFromIndex(CaculateNodeRebuild_TypeDefinitionIndex, 0x2A430u));
    }
    [[nodiscard]] static ::UnityEngine::UI::CaculateNodeRebuild** StaticGet_NodeBuilder() noexcept {
        return reinterpret_cast<::UnityEngine::UI::CaculateNodeRebuild**>(::Il2CppClass::GetStaticFieldFromIndex(CaculateNodeRebuild_TypeDefinitionIndex, 0x2A438u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21689350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadCaculateNode = ::UnityEngine::UI::CaculateNodeData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadCaculateNode { static constexpr ::std::uintptr_t rva = 0x21687B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCaculateNode"; using Fn = Fn_ReadCaculateNode; };
    ::UnityEngine::UI::CaculateNodeData* ReadCaculateNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_READCACULATENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CaculateNodeData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_READCACULATENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0x21687C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MergeTopOperator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MergeTopOperator { static constexpr ::std::uintptr_t rva = 0x21688680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeTopOperator"; using Fn = Fn_MergeTopOperator; };
    ::System::Void MergeTopOperator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_MERGETOPOPERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_MERGETOPOPERATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNumber = ::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadNumber { static constexpr ::std::uintptr_t rva = 0x21688820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNumber"; using Fn = Fn_ReadNumber; };
    ::UnityEngine::UI::CaculateNodeData* ReadNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_READNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_READNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadDigits = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ReadDigits { static constexpr ::std::uintptr_t rva = 0x21688D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDigits"; using Fn = Fn_ReadDigits; };
    ::System::Void ReadDigits(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_READDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_READDIGITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadObject = ::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadObject { static constexpr ::std::uintptr_t rva = 0x21688740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadObject"; using Fn = Fn_ReadObject; };
    ::UnityEngine::UI::CaculateNodeData* ReadObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_READOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_READOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadOperator = ::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadOperator { static constexpr ::std::uintptr_t rva = 0x21688550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadOperator"; using Fn = Fn_ReadOperator; };
    ::UnityEngine::UI::CaculateNodeData* ReadOperator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEREBUILD_READOPERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CaculateNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEREBUILD_READOPERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaculateNodeRebuild) == 0x30, "CaculateNodeRebuild size mismatch");
static_assert(offsetof(CaculateNodeRebuild, builder) == 0x10, "CaculateNodeRebuild.builder offset mismatch");
static_assert(offsetof(CaculateNodeRebuild, mBrackets) == 0x18, "CaculateNodeRebuild.mBrackets offset mismatch");
static_assert(offsetof(CaculateNodeRebuild, mValueStack) == 0x20, "CaculateNodeRebuild.mValueStack offset mismatch");
static_assert(offsetof(CaculateNodeRebuild, mOpStack) == 0x28, "CaculateNodeRebuild.mOpStack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
