#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BINDERINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0xDB209D0)
#define RPG_CLIENT_BINDERINDEX_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB20A10)
#define RPG_CLIENT_BINDERINDEX_INDEXVALID_OFFSET UNITYSDK_OFFSET(0xDB20680)
#define RPG_CLIENT_BINDERINDEX_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDB206E0)
#define RPG_CLIENT_BINDERINDEX_GETPLAINCOMPONENTBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB20730)
#define RPG_CLIENT_BINDERINDEX_GETFILENAME_OFFSET UNITYSDK_OFFSET(0xDB20960)

namespace RPG::Client {
namespace offsets {
struct BinderIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75799u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_binderIndexes = 0x18u;
    static constexpr ::std::size_t kField_OutputFileName = 0x20u;
    static constexpr ::std::uint32_t kStatic_BinderIndexOpen = 0x7CB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB209D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB20A10u;
    static constexpr ::std::uintptr_t kRva_IndexValid = 0xDB20680u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDB206E0u;
    static constexpr ::std::uintptr_t kRva_GetPlainComponentByIndex = 0xDB20730u;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0xDB20960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinderIndex_TypeDefinitionIndex = 75799u;
#pragma pack(push, 1)
class BinderIndex : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::NodeIndexItem*>* binderIndexes; // 0x18
    ::System::String* OutputFileName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_BinderIndexOpen() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BinderIndex_TypeDefinitionIndex, 0x7CB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB20A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IndexValid = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexValid { static constexpr ::std::uintptr_t rva = 0xDB20680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexValid"; using Fn = Fn_IndexValid; };
    ::System::Boolean IndexValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_INDEXVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_INDEXVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDB206E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlainComponentByIndex = ::UnityEngine::Component* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPlainComponentByIndex { static constexpr ::std::uintptr_t rva = 0xDB20730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlainComponentByIndex"; using Fn = Fn_GetPlainComponentByIndex; };
    ::UnityEngine::Component* GetPlainComponentByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_GETPLAINCOMPONENTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_GETPLAINCOMPONENTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0xDB20960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    ::System::String* GetFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BINDERINDEX_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BINDERINDEX_GETFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinderIndex) == 0x28, "BinderIndex size mismatch");
static_assert(offsetof(BinderIndex, binderIndexes) == 0x18, "BinderIndex.binderIndexes offset mismatch");
static_assert(offsetof(BinderIndex, OutputFileName) == 0x20, "BinderIndex.OutputFileName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
