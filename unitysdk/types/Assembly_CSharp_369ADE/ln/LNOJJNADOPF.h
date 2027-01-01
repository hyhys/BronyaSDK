#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNOJJNADOPF_KFDIKLPJKBJ_OFFSET UNITYSDK_OFFSET(0xC7B6EF0)
#define LNOJJNADOPF_IPNNBGEDMLA_OFFSET UNITYSDK_OFFSET(0xC7B7040)
#define LNOJJNADOPF_LLCPADKAFPB_OFFSET UNITYSDK_OFFSET(0xC7B72D0)
#define LNOJJNADOPF_MELGIOBCLGH_OFFSET UNITYSDK_OFFSET(0xC7B7320)
#define LNOJJNADOPF_ELEPHGGHMGE_OFFSET UNITYSDK_OFFSET(0xC7B7370)
#define LNOJJNADOPF_ADDBNLEMIPH_OFFSET UNITYSDK_OFFSET(0xC7B7400)
#define LNOJJNADOPF_MIDKBHMIDDO_OFFSET UNITYSDK_OFFSET(0xC7B7490)

namespace offsets {
struct LNOJJNADOPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFDIKLPJKBJ = 0xC7B6EF0u;
    static constexpr ::std::uintptr_t kRva_IPNNBGEDMLA = 0xC7B7040u;
    static constexpr ::std::uintptr_t kRva_LLCPADKAFPB = 0xC7B72D0u;
    static constexpr ::std::uintptr_t kRva_MELGIOBCLGH = 0xC7B7320u;
    static constexpr ::std::uintptr_t kRva_ELEPHGGHMGE = 0xC7B7370u;
    static constexpr ::std::uintptr_t kRva_ADDBNLEMIPH = 0xC7B7400u;
    static constexpr ::std::uintptr_t kRva_MIDKBHMIDDO = 0xC7B7490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNOJJNADOPF_TypeDefinitionIndex = 65742u;
#pragma pack(push, 1)
class LNOJJNADOPF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFDIKLPJKBJ = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_KFDIKLPJKBJ { static constexpr ::std::uintptr_t rva = 0xC7B6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFDIKLPJKBJ"; using Fn = Fn_KFDIKLPJKBJ; };
    static ::Il2CppObject* KFDIKLPJKBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_KFDIKLPJKBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_KFDIKLPJKBJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IPNNBGEDMLA = ::RPG::Client::ChallengeData* (*)(const ::MethodInfo*);
    struct Hook_IPNNBGEDMLA { static constexpr ::std::uintptr_t rva = 0xC7B7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNNBGEDMLA"; using Fn = Fn_IPNNBGEDMLA; };
    static ::RPG::Client::ChallengeData* IPNNBGEDMLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_IPNNBGEDMLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_IPNNBGEDMLA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LLCPADKAFPB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LLCPADKAFPB { static constexpr ::std::uintptr_t rva = 0xC7B72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCPADKAFPB"; using Fn = Fn_LLCPADKAFPB; };
    static ::System::Boolean LLCPADKAFPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_LLCPADKAFPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_LLCPADKAFPB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MELGIOBCLGH = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MELGIOBCLGH { static constexpr ::std::uintptr_t rva = 0xC7B7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELGIOBCLGH"; using Fn = Fn_MELGIOBCLGH; };
    static ::System::Boolean MELGIOBCLGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_MELGIOBCLGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_MELGIOBCLGH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ELEPHGGHMGE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ELEPHGGHMGE { static constexpr ::std::uintptr_t rva = 0xC7B7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPHGGHMGE"; using Fn = Fn_ELEPHGGHMGE; };
    static ::System::Boolean ELEPHGGHMGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_ELEPHGGHMGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_ELEPHGGHMGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ADDBNLEMIPH = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ADDBNLEMIPH { static constexpr ::std::uintptr_t rva = 0xC7B7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDBNLEMIPH"; using Fn = Fn_ADDBNLEMIPH; };
    static ::System::Boolean ADDBNLEMIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_ADDBNLEMIPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_ADDBNLEMIPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MIDKBHMIDDO = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_MIDKBHMIDDO { static constexpr ::std::uintptr_t rva = 0xC7B7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDKBHMIDDO"; using Fn = Fn_MIDKBHMIDDO; };
    static ::System::Boolean MIDKBHMIDDO(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOJJNADOPF_MIDKBHMIDDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOJJNADOPF_MIDKBHMIDDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNOJJNADOPF) == 0x10, "LNOJJNADOPF size mismatch");
UNITYSDK_DIAG_POP
