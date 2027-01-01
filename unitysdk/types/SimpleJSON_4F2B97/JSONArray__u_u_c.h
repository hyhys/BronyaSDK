#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SIMPLEJSON_JSONARRAY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DD6160)
#define SIMPLEJSON_JSONARRAY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD61A0)
#define SIMPLEJSON_JSONARRAY_U_U_C_CLONE_B_19_0_OFFSET UNITYSDK_OFFSET(0x20DD61B0)

namespace SimpleJSON {
namespace offsets {
struct JSONArray__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x6B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DD6160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DD61A0u;
    static constexpr ::std::uintptr_t kRva_m_Clone_b_u_19_0 = 0x20DD61B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONArray__u_u_c_TypeDefinitionIndex = 10092u;
#pragma pack(push, 1)
class JSONArray__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SimpleJSON::JSONArray__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::SimpleJSON::JSONArray__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JSONArray__u_u_c_TypeDefinitionIndex, 0x6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JSONArray__u_u_c_TypeDefinitionIndex, 0x6B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DD6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DD61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clone_b_u_19_0 = ::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Clone_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x20DD61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>b__19_0"; using Fn = Fn_m_Clone_b_u_19_0; };
    ::SimpleJSON::JSONNode* m_Clone_b_u_19_0(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_JSONARRAY_U_U_C_CLONE_B_19_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_JSONARRAY_U_U_C_CLONE_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONArray__u_u_c) == 0x10, "JSONArray__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
