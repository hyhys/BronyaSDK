#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKOIGLGNOPC_HNNIBLANNFG_OFFSET UNITYSDK_OFFSET(0x17546ED0)
#define GKOIGLGNOPC_MPEAGPKGCHF_OFFSET UNITYSDK_OFFSET(0x17546F80)
#define GKOIGLGNOPC_MPEAGPKGCHF_OFFSET_2 UNITYSDK_OFFSET(0x17547070)
#define GKOIGLGNOPC_IOLMFJIGDCH_OFFSET UNITYSDK_OFFSET(0x175470F0)

namespace offsets {
struct GKOIGLGNOPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HNNIBLANNFG = 0x17546ED0u;
    static constexpr ::std::uintptr_t kRva_MPEAGPKGCHF = 0x17546F80u;
    static constexpr ::std::uintptr_t kRva_MPEAGPKGCHF_2 = 0x17547070u;
    static constexpr ::std::uintptr_t kRva_IOLMFJIGDCH = 0x175470F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKOIGLGNOPC_TypeDefinitionIndex = 64799u;
#pragma pack(push, 1)
class GKOIGLGNOPC : public ::Il2CppObject {
public:
    using MDDONHCJICN = ::GKOIGLGNOPC__MDDONHCJICN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HNNIBLANNFG = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNNIBLANNFG { static constexpr ::std::uintptr_t rva = 0x17546ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNIBLANNFG"; using Fn = Fn_HNNIBLANNFG; };
    static ::System::String* HNNIBLANNFG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOIGLGNOPC_HNNIBLANNFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOIGLGNOPC_HNNIBLANNFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPEAGPKGCHF = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPEAGPKGCHF { static constexpr ::std::uintptr_t rva = 0x17546F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEAGPKGCHF"; using Fn = Fn_MPEAGPKGCHF; };
    static ::System::String* MPEAGPKGCHF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOIGLGNOPC_MPEAGPKGCHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOIGLGNOPC_MPEAGPKGCHF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPEAGPKGCHF_2 = ::System::String* (*)(::RPG::GameCore::RtLevelFloorInfo*, const ::MethodInfo*);
    struct Hook_MPEAGPKGCHF_2 { static constexpr ::std::uintptr_t rva = 0x17547070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEAGPKGCHF"; using Fn = Fn_MPEAGPKGCHF_2; };
    static ::System::String* MPEAGPKGCHF_2(::RPG::GameCore::RtLevelFloorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOIGLGNOPC_MPEAGPKGCHF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::RtLevelFloorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOIGLGNOPC_MPEAGPKGCHF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOLMFJIGDCH = ::Il2CppList<::GKOIGLGNOPC__MDDONHCJICN>* (*)(::RPG::GameCore::RtLevelFloorInfo*, const ::MethodInfo*);
    struct Hook_IOLMFJIGDCH { static constexpr ::std::uintptr_t rva = 0x175470F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLMFJIGDCH"; using Fn = Fn_IOLMFJIGDCH; };
    static ::Il2CppList<::GKOIGLGNOPC__MDDONHCJICN>* IOLMFJIGDCH(::RPG::GameCore::RtLevelFloorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOIGLGNOPC_IOLMFJIGDCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GKOIGLGNOPC__MDDONHCJICN>* (*)(::RPG::GameCore::RtLevelFloorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOIGLGNOPC_IOLMFJIGDCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKOIGLGNOPC) == 0x10, "GKOIGLGNOPC size mismatch");
UNITYSDK_DIAG_POP
