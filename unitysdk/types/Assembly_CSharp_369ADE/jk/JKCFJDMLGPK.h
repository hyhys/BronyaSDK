#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCFJDMLGPK_OEFMMGBIFCJ_OFFSET UNITYSDK_OFFSET(0xC126DC0)
#define JKCFJDMLGPK_IDAPGCJFDKH_OFFSET UNITYSDK_OFFSET(0xC1270C0)
#define JKCFJDMLGPK_LFBJFKDFMKL_OFFSET UNITYSDK_OFFSET(0xC1271C0)
#define JKCFJDMLGPK_CKILLPHFBBC_OFFSET UNITYSDK_OFFSET(0xC128830)
#define JKCFJDMLGPK_JDDDELPMCPO_OFFSET UNITYSDK_OFFSET(0xC1275F0)
#define JKCFJDMLGPK_OPFINEFCNJC_OFFSET UNITYSDK_OFFSET(0xC127860)
#define JKCFJDMLGPK_AFCBGKBIMGD_OFFSET UNITYSDK_OFFSET(0xC128070)

namespace offsets {
struct JKCFJDMLGPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OEFMMGBIFCJ = 0xC126DC0u;
    static constexpr ::std::uintptr_t kRva_IDAPGCJFDKH = 0xC1270C0u;
    static constexpr ::std::uintptr_t kRva_LFBJFKDFMKL = 0xC1271C0u;
    static constexpr ::std::uintptr_t kRva_CKILLPHFBBC = 0xC128830u;
    static constexpr ::std::uintptr_t kRva_JDDDELPMCPO = 0xC1275F0u;
    static constexpr ::std::uintptr_t kRva_OPFINEFCNJC = 0xC127860u;
    static constexpr ::std::uintptr_t kRva_AFCBGKBIMGD = 0xC128070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCFJDMLGPK_TypeDefinitionIndex = 72559u;
#pragma pack(push, 1)
class JKCFJDMLGPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OEFMMGBIFCJ = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_OEFMMGBIFCJ { static constexpr ::std::uintptr_t rva = 0xC126DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFMMGBIFCJ"; using Fn = Fn_OEFMMGBIFCJ; };
    static ::Il2CppArray<::System::String*>* OEFMMGBIFCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_OEFMMGBIFCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_OEFMMGBIFCJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IDAPGCJFDKH = ::System::Boolean (*)(::System::UInt16, ::RPG::Client::NetPacket*, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IDAPGCJFDKH { static constexpr ::std::uintptr_t rva = 0xC1270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDAPGCJFDKH"; using Fn = Fn_IDAPGCJFDKH; };
    static ::System::Boolean IDAPGCJFDKH(::System::UInt16 a1, ::RPG::Client::NetPacket* a2, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_IDAPGCJFDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::RPG::Client::NetPacket*, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_IDAPGCJFDKH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LFBJFKDFMKL = ::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LFBJFKDFMKL { static constexpr ::std::uintptr_t rva = 0xC1271C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBJFKDFMKL"; using Fn = Fn_LFBJFKDFMKL; };
    static ::System::Void LFBJFKDFMKL(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_LFBJFKDFMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_LFBJFKDFMKL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKILLPHFBBC = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKILLPHFBBC { static constexpr ::std::uintptr_t rva = 0xC128830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKILLPHFBBC"; using Fn = Fn_CKILLPHFBBC; };
    static ::System::String* CKILLPHFBBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_CKILLPHFBBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_CKILLPHFBBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDDDELPMCPO = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_JDDDELPMCPO { static constexpr ::std::uintptr_t rva = 0xC1275F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDDELPMCPO"; using Fn = Fn_JDDDELPMCPO; };
    static ::System::Boolean JDDDELPMCPO(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_JDDDELPMCPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_JDDDELPMCPO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPFINEFCNJC = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_OPFINEFCNJC { static constexpr ::std::uintptr_t rva = 0xC127860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFINEFCNJC"; using Fn = Fn_OPFINEFCNJC; };
    static ::System::Boolean OPFINEFCNJC(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_OPFINEFCNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_OPFINEFCNJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFCBGKBIMGD = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_AFCBGKBIMGD { static constexpr ::std::uintptr_t rva = 0xC128070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCBGKBIMGD"; using Fn = Fn_AFCBGKBIMGD; };
    static ::System::Boolean AFCBGKBIMGD(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCFJDMLGPK_AFCBGKBIMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCFJDMLGPK_AFCBGKBIMGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCFJDMLGPK) == 0x10, "JKCFJDMLGPK size mismatch");
UNITYSDK_DIAG_POP
