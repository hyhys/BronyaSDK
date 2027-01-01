#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFCCHLKCMPE_NHBLDMIHFDM_OFFSET UNITYSDK_OFFSET(0xC921850)
#define MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_2 UNITYSDK_OFFSET(0xC921E70)
#define MFCCHLKCMPE_OIOKFHDLKNB_OFFSET UNITYSDK_OFFSET(0xC9224A0)
#define MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_3 UNITYSDK_OFFSET(0xC9222A0)

namespace offsets {
struct MFCCHLKCMPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NHBLDMIHFDM = 0xC921850u;
    static constexpr ::std::uintptr_t kRva_NHBLDMIHFDM_2 = 0xC921E70u;
    static constexpr ::std::uintptr_t kRva_OIOKFHDLKNB = 0xC9224A0u;
    static constexpr ::std::uintptr_t kRva_NHBLDMIHFDM_3 = 0xC9222A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFCCHLKCMPE_TypeDefinitionIndex = 77115u;
#pragma pack(push, 1)
class MFCCHLKCMPE : public ::Il2CppObject {
public:
    using u_u_c = ::MFCCHLKCMPE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NHBLDMIHFDM = ::RPG::GameCore::JsonOfflineCullingCellData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellData*, const ::MethodInfo*);
    struct Hook_NHBLDMIHFDM { static constexpr ::std::uintptr_t rva = 0xC921850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBLDMIHFDM"; using Fn = Fn_NHBLDMIHFDM; };
    static ::RPG::GameCore::JsonOfflineCullingCellData* NHBLDMIHFDM(::RPG::Client::OpenWorld::OfflineCullingCellData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_NHBLDMIHFDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonOfflineCullingCellData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_NHBLDMIHFDM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHBLDMIHFDM_2 = ::RPG::GameCore::JsonOfflineCullingCellSubData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellSubData*, const ::MethodInfo*);
    struct Hook_NHBLDMIHFDM_2 { static constexpr ::std::uintptr_t rva = 0xC921E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBLDMIHFDM"; using Fn = Fn_NHBLDMIHFDM_2; };
    static ::RPG::GameCore::JsonOfflineCullingCellSubData* NHBLDMIHFDM_2(::RPG::Client::OpenWorld::OfflineCullingCellSubData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonOfflineCullingCellSubData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellSubData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OIOKFHDLKNB = ::Il2CppList<::System::Int32>* (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_OIOKFHDLKNB { static constexpr ::std::uintptr_t rva = 0xC9224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOKFHDLKNB"; using Fn = Fn_OIOKFHDLKNB; };
    static ::Il2CppList<::System::Int32>* OIOKFHDLKNB(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_OIOKFHDLKNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_OIOKFHDLKNB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHBLDMIHFDM_3 = ::RPG::GameCore::JsonOfflineCullingCellSerializeData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellSerializeData*, const ::MethodInfo*);
    struct Hook_NHBLDMIHFDM_3 { static constexpr ::std::uintptr_t rva = 0xC9222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBLDMIHFDM"; using Fn = Fn_NHBLDMIHFDM_3; };
    static ::RPG::GameCore::JsonOfflineCullingCellSerializeData* NHBLDMIHFDM_3(::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonOfflineCullingCellSerializeData* (*)(::RPG::Client::OpenWorld::OfflineCullingCellSerializeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFCCHLKCMPE_NHBLDMIHFDM_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFCCHLKCMPE) == 0x10, "MFCCHLKCMPE size mismatch");
UNITYSDK_DIAG_POP
