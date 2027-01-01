#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEALAGIGPFB__Evaluator.h"

#define JEALAGIGPFB_FLOATEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xC03F390)
#define JEALAGIGPFB_FLOATEVALUATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC03F3B0)
#define JEALAGIGPFB_FLOATEVALUATOR_DHHJFBFCDKJ_OFFSET UNITYSDK_OFFSET(0xC03DBE0)
#define JEALAGIGPFB_FLOATEVALUATOR_IPOJOPHFEEO_OFFSET UNITYSDK_OFFSET(0xC03DC40)
#define JEALAGIGPFB_FLOATEVALUATOR_OBKONJIFPNC_OFFSET UNITYSDK_OFFSET(0xC03F420)
#define JEALAGIGPFB_FLOATEVALUATOR_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0xC03F6A0)
#define JEALAGIGPFB_FLOATEVALUATOR_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0xC03F6C0)
#define JEALAGIGPFB_FLOATEVALUATOR_EOPMJAGNECJ_OFFSET UNITYSDK_OFFSET(0xC03EDA0)
#define JEALAGIGPFB_FLOATEVALUATOR_IAFNGKMDDLF_OFFSET UNITYSDK_OFFSET(0xC03EE40)

namespace offsets {
struct JEALAGIGPFB__FloatEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59793u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BindEntity = 0x20u;
    static constexpr ::std::size_t kField_m_BindProperty = 0x28u;
    static constexpr ::std::size_t kField_m_Configure = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03F390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC03F3B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DHHJFBFCDKJ = 0xC03DBE0u;
    static constexpr ::std::uintptr_t kRva_IPOJOPHFEEO = 0xC03DC40u;
    static constexpr int kSlot_IPOJOPHFEEO = 6;
    static constexpr ::std::uintptr_t kRva_OBKONJIFPNC = 0xC03F420u;
    static constexpr int kSlot_OBKONJIFPNC = 8;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0xC03F6A0u;
    static constexpr ::std::uintptr_t kRva_get_MinValue = 0xC03F6C0u;
    static constexpr ::std::uintptr_t kRva_EOPMJAGNECJ = 0xC03EDA0u;
    static constexpr ::std::uintptr_t kRva_IAFNGKMDDLF = 0xC03EE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__FloatEvaluator_TypeDefinitionIndex = 59793u;
#pragma pack(push, 1)
class JEALAGIGPFB__FloatEvaluator : public ::JEALAGIGPFB__Evaluator {
public:
    ::RPG::GameCore::GameEntity* m_BindEntity; // 0x20
    ::System::String* m_BindProperty; // 0x28
    ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* m_Configure; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC03F3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DHHJFBFCDKJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_DHHJFBFCDKJ { static constexpr ::std::uintptr_t rva = 0xC03DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHJFBFCDKJ"; using Fn = Fn_DHHJFBFCDKJ; };
    ::System::Void DHHJFBFCDKJ(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_DHHJFBFCDKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_DHHJFBFCDKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPOJOPHFEEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPOJOPHFEEO { static constexpr ::std::uintptr_t rva = 0xC03DC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IPOJOPHFEEO"; using Fn = Fn_IPOJOPHFEEO; };
    ::System::Void IPOJOPHFEEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_IPOJOPHFEEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_IPOJOPHFEEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IPOJOPHFEEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OBKONJIFPNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBKONJIFPNC { static constexpr ::std::uintptr_t rva = 0xC03F420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBKONJIFPNC"; using Fn = Fn_OBKONJIFPNC; };
    ::System::Void OBKONJIFPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_OBKONJIFPNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_OBKONJIFPNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKONJIFPNC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MaxValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0xC03F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    ::System::Single get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinValue { static constexpr ::std::uintptr_t rva = 0xC03F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinValue"; using Fn = Fn_get_MinValue; };
    ::System::Single get_MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_GET_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOPMJAGNECJ = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EOPMJAGNECJ { static constexpr ::std::uintptr_t rva = 0xC03EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPMJAGNECJ"; using Fn = Fn_EOPMJAGNECJ; };
    static ::System::Single EOPMJAGNECJ(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_EOPMJAGNECJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_EOPMJAGNECJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IAFNGKMDDLF = ::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAFNGKMDDLF { static constexpr ::std::uintptr_t rva = 0xC03EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAFNGKMDDLF"; using Fn = Fn_IAFNGKMDDLF; };
    static ::System::Single IAFNGKMDDLF(::UnityEngine::AnimationCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_FLOATEVALUATOR_IAFNGKMDDLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_FLOATEVALUATOR_IAFNGKMDDLF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__FloatEvaluator) == 0x38, "JEALAGIGPFB__FloatEvaluator size mismatch");
static_assert(offsetof(JEALAGIGPFB__FloatEvaluator, m_BindEntity) == 0x20, "JEALAGIGPFB__FloatEvaluator.m_BindEntity offset mismatch");
static_assert(offsetof(JEALAGIGPFB__FloatEvaluator, m_BindProperty) == 0x28, "JEALAGIGPFB__FloatEvaluator.m_BindProperty offset mismatch");
static_assert(offsetof(JEALAGIGPFB__FloatEvaluator, m_Configure) == 0x30, "JEALAGIGPFB__FloatEvaluator.m_Configure offset mismatch");
UNITYSDK_DIAG_POP
