#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x21594DA0)
#define UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x21594DB0)
#define UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x21594C20)
#define UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x21594C50)

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct ClosureDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4460u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__debug = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x2F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21594DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21594DB0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x21594C20u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x21594C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClosureDebug_TypeDefinitionIndex = 4460u;
#pragma pack(push, 1)
class ClosureDebug : public ::Il2CppObject {
public:
    ::UnityEngine::GCFreeClosure::IDebug* _debug; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GCFreeClosure::ClosureDebug** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::GCFreeClosure::ClosureDebug**>(::Il2CppClass::GetStaticFieldFromIndex(ClosureDebug_TypeDefinitionIndex, 0x2F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21594DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21594DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Default = ::UnityEngine::GCFreeClosure::ClosureDebug* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x21594C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::UnityEngine::GCFreeClosure::ClosureDebug* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::ClosureDebug* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x21594C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_CLOSUREDEBUG_ASSERT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClosureDebug) == 0x18, "ClosureDebug size mismatch");
static_assert(offsetof(ClosureDebug, _debug) == 0x10, "ClosureDebug._debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure
