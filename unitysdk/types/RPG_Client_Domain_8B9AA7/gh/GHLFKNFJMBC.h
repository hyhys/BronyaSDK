#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHLFKNFJMBC_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x1E51B4A0)
#define GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_2 UNITYSDK_OFFSET(0x1E51B5E0)
#define GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_3 UNITYSDK_OFFSET(0x1E51B9B0)
#define GHLFKNFJMBC_IPNKEKFJFLI_OFFSET UNITYSDK_OFFSET(0x1E51BC10)

namespace offsets {
struct GHLFKNFJMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x1E51B4A0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD_2 = 0x1E51B5E0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD_3 = 0x1E51B9B0u;
    static constexpr ::std::uintptr_t kRva_IPNKEKFJFLI = 0x1E51BC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLFKNFJMBC_TypeDefinitionIndex = 43508u;
#pragma pack(push, 1)
class GHLFKNFJMBC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::GHLFKNFJMBC__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(::NDCLBAKBEIP*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x1E51B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    static ::System::Int32 CJDNCBHLOGD(::NDCLBAKBEIP* a1, ::RPG::Client::MechCraft::MechCraftAttributeType a2, ::RPG::Client::MechCraft::MechCraftAttributeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::NDCLBAKBEIP*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_CJDNCBHLOGD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD_2 = ::System::Int32 (*)(::NDCLBAKBEIP*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD_2 { static constexpr ::std::uintptr_t rva = 0x1E51B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD_2; };
    static ::System::Int32 CJDNCBHLOGD_2(::NDCLBAKBEIP* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::NDCLBAKBEIP*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD_3 = ::System::Int32 (*)(::NDCLBAKBEIP*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD_3 { static constexpr ::std::uintptr_t rva = 0x1E51B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD_3; };
    static ::System::Int32 CJDNCBHLOGD_3(::NDCLBAKBEIP* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::NDCLBAKBEIP*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_CJDNCBHLOGD_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IPNKEKFJFLI = ::Il2CppObject* (*)(::NDCLBAKBEIP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPNKEKFJFLI { static constexpr ::std::uintptr_t rva = 0x1E51BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNKEKFJFLI"; using Fn = Fn_IPNKEKFJFLI; };
    static ::Il2CppObject* IPNKEKFJFLI(::NDCLBAKBEIP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLFKNFJMBC_IPNKEKFJFLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::NDCLBAKBEIP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLFKNFJMBC_IPNKEKFJFLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLFKNFJMBC) == 0x10, "GHLFKNFJMBC size mismatch");
UNITYSDK_DIAG_POP
