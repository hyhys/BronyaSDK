#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBCIBKEIBOE_CTOR_OFFSET UNITYSDK_OFFSET(0x179199B0)
#define IBCIBKEIBOE_CCTOR_OFFSET UNITYSDK_OFFSET(0x179199F0)
#define IBCIBKEIBOE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17918E70)
#define IBCIBKEIBOE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17919400)
#define IBCIBKEIBOE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x17919520)
#define IBCIBKEIBOE_HDPBMLFMLNC_OFFSET UNITYSDK_OFFSET(0x17919580)
#define IBCIBKEIBOE_OBNBEEJBLAI_OFFSET UNITYSDK_OFFSET(0x179195D0)
#define IBCIBKEIBOE_NKAIBEJHEKH_OFFSET UNITYSDK_OFFSET(0x17919760)
#define IBCIBKEIBOE_CHHAJHKKGNG_OFFSET UNITYSDK_OFFSET(0x17919860)
#define IBCIBKEIBOE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17919940)
#define IBCIBKEIBOE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x17919950)
#define IBCIBKEIBOE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x17919960)

namespace offsets {
struct IBCIBKEIBOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJFGIIAPGG = 0x10u;
    static constexpr ::std::size_t kField_HNONCBFKOOJ = 0x18u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_FBBGOHBOFAP = 0x14370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179199B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179199F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17918E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17919400u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x17919520u;
    static constexpr ::std::uintptr_t kRva_HDPBMLFMLNC = 0x17919580u;
    static constexpr ::std::uintptr_t kRva_OBNBEEJBLAI = 0x179195D0u;
    static constexpr ::std::uintptr_t kRva_NKAIBEJHEKH = 0x17919760u;
    static constexpr ::std::uintptr_t kRva_CHHAJHKKGNG = 0x17919860u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x17919940u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x17919950u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x17919960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBCIBKEIBOE_TypeDefinitionIndex = 73353u;
#pragma pack(push, 1)
class IBCIBKEIBOE : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Camera*>* GCJFGIIAPGG; // 0x10
    ::System::Action* HNONCBFKOOJ; // 0x18
    ::UnityEngine::RenderTexture* m_Value_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::RenderTextureFormat, ::Il2CppArray<::UnityEngine::RenderTextureFormat>*>** StaticGet_FBBGOHBOFAP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::RenderTextureFormat, ::Il2CppArray<::UnityEngine::RenderTextureFormat>*>**>(::Il2CppClass::GetStaticFieldFromIndex(IBCIBKEIBOE_TypeDefinitionIndex, 0x14370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179199B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179199F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::System::String*, ::UnityEngine::TextureWrapMode, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17918E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, ::System::String* a7, ::UnityEngine::TextureWrapMode a8, ::UnityEngine::FilterMode a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::System::String*, ::UnityEngine::TextureWrapMode, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17919400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x17919520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDPBMLFMLNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDPBMLFMLNC { static constexpr ::std::uintptr_t rva = 0x17919580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPBMLFMLNC"; using Fn = Fn_HDPBMLFMLNC; };
    ::System::Boolean HDPBMLFMLNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_HDPBMLFMLNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_HDPBMLFMLNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBNBEEJBLAI = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_OBNBEEJBLAI { static constexpr ::std::uintptr_t rva = 0x179195D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBNBEEJBLAI"; using Fn = Fn_OBNBEEJBLAI; };
    ::System::Boolean OBNBEEJBLAI(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_OBNBEEJBLAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_OBNBEEJBLAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKAIBEJHEKH = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_NKAIBEJHEKH { static constexpr ::std::uintptr_t rva = 0x17919760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAIBEJHEKH"; using Fn = Fn_NKAIBEJHEKH; };
    ::System::Boolean NKAIBEJHEKH(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_NKAIBEJHEKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_NKAIBEJHEKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHHAJHKKGNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHHAJHKKGNG { static constexpr ::std::uintptr_t rva = 0x17919860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHHAJHKKGNG"; using Fn = Fn_CHHAJHKKGNG; };
    ::System::Void CHHAJHKKGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_CHHAJHKKGNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_CHHAJHKKGNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x17919940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::UnityEngine::RenderTexture* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x17919950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::UnityEngine::RenderTexture* (*)(::IBCIBKEIBOE*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x17919960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::UnityEngine::RenderTexture* BBNJCKPKPDN(::IBCIBKEIBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCIBKEIBOE_BBNJCKPKPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::IBCIBKEIBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCIBKEIBOE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBCIBKEIBOE) == 0x28, "IBCIBKEIBOE size mismatch");
static_assert(offsetof(IBCIBKEIBOE, GCJFGIIAPGG) == 0x10, "IBCIBKEIBOE.GCJFGIIAPGG offset mismatch");
static_assert(offsetof(IBCIBKEIBOE, HNONCBFKOOJ) == 0x18, "IBCIBKEIBOE.HNONCBFKOOJ offset mismatch");
static_assert(offsetof(IBCIBKEIBOE, m_Value_k_u_BackingField) == 0x20, "IBCIBKEIBOE.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
