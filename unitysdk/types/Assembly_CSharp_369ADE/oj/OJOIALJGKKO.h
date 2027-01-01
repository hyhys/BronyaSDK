#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJOIALJGKKO_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBCDB0)
#define OJOIALJGKKO_EKFICALFHOA_OFFSET UNITYSDK_OFFSET(0xCFBB2A0)
#define OJOIALJGKKO_FEFDEMHEBND_OFFSET UNITYSDK_OFFSET(0xCFBB350)
#define OJOIALJGKKO_FLCPFDILIGH_OFFSET UNITYSDK_OFFSET(0xCFBC370)
#define OJOIALJGKKO_NEGHIKCGLEB_OFFSET UNITYSDK_OFFSET(0xCFBC970)
#define OJOIALJGKKO_MAFMDENLEJG_OFFSET UNITYSDK_OFFSET(0xCFBCAE0)

namespace offsets {
struct OJOIALJGKKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBCDB0u;
    static constexpr ::std::uintptr_t kRva_EKFICALFHOA = 0xCFBB2A0u;
    static constexpr ::std::uintptr_t kRva_FEFDEMHEBND = 0xCFBB350u;
    static constexpr ::std::uintptr_t kRva_FLCPFDILIGH = 0xCFBC370u;
    static constexpr ::std::uintptr_t kRva_NEGHIKCGLEB = 0xCFBC970u;
    static constexpr ::std::uintptr_t kRva_MAFMDENLEJG = 0xCFBCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOIALJGKKO_TypeDefinitionIndex = 54270u;
#pragma pack(push, 1)
class OJOIALJGKKO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKFICALFHOA = ::Il2CppList<::Il2CppObject*>* (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_EKFICALFHOA { static constexpr ::std::uintptr_t rva = 0xCFBB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFICALFHOA"; using Fn = Fn_EKFICALFHOA; };
    static ::Il2CppList<::Il2CppObject*>* EKFICALFHOA(::SimpleJSON::JSONNode* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_EKFICALFHOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_EKFICALFHOA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEFDEMHEBND = ::System::Void (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FEFDEMHEBND { static constexpr ::std::uintptr_t rva = 0xCFBB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFDEMHEBND"; using Fn = Fn_FEFDEMHEBND; };
    static ::System::Void FEFDEMHEBND(::SimpleJSON::JSONNode* a1, ::SimpleJSON::JSONNode* a2, ::System::String* a3, ::Il2CppList<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_FEFDEMHEBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_FEFDEMHEBND_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FLCPFDILIGH = ::System::Boolean (*)(::SimpleJSON::JSONClass*, ::SimpleJSON::JSONClass*, const ::MethodInfo*);
    struct Hook_FLCPFDILIGH { static constexpr ::std::uintptr_t rva = 0xCFBC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCPFDILIGH"; using Fn = Fn_FLCPFDILIGH; };
    static ::System::Boolean FLCPFDILIGH(::SimpleJSON::JSONClass* a1, ::SimpleJSON::JSONClass* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_FLCPFDILIGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONClass*, ::SimpleJSON::JSONClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_FLCPFDILIGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEGHIKCGLEB = ::System::Boolean (*)(::SimpleJSON::JSONArray*, ::SimpleJSON::JSONArray*, const ::MethodInfo*);
    struct Hook_NEGHIKCGLEB { static constexpr ::std::uintptr_t rva = 0xCFBC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGHIKCGLEB"; using Fn = Fn_NEGHIKCGLEB; };
    static ::System::Boolean NEGHIKCGLEB(::SimpleJSON::JSONArray* a1, ::SimpleJSON::JSONArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_NEGHIKCGLEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONArray*, ::SimpleJSON::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_NEGHIKCGLEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MAFMDENLEJG = ::System::Boolean (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_MAFMDENLEJG { static constexpr ::std::uintptr_t rva = 0xCFBCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFMDENLEJG"; using Fn = Fn_MAFMDENLEJG; };
    static ::System::Boolean MAFMDENLEJG(::SimpleJSON::JSONNode* a1, ::SimpleJSON::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIALJGKKO_MAFMDENLEJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::SimpleJSON::JSONNode*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIALJGKKO_MAFMDENLEJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOIALJGKKO) == 0x10, "OJOIALJGKKO size mismatch");
UNITYSDK_DIAG_POP
