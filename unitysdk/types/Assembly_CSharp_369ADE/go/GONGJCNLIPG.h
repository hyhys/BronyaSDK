#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GONGJCNLIPG_CIAAPMPJPBB_OFFSET UNITYSDK_OFFSET(0x175E2200)
#define GONGJCNLIPG_HNDBKEFFPNE_OFFSET_2 UNITYSDK_OFFSET(0x175E2290)

namespace offsets {
struct GONGJCNLIPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIAAPMPJPBB = 0x175E2200u;
    static constexpr ::std::uintptr_t kRva_HNDBKEFFPNE_2 = 0x175E2290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GONGJCNLIPG_TypeDefinitionIndex = 56006u;
#pragma pack(push, 1)
class GONGJCNLIPG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIAAPMPJPBB = ::RPG::GameCore::GameWorld* (*)(::RPG::GameCore::GameWorld*, ::ADGFFEDNPPO*, const ::MethodInfo*);
    struct Hook_CIAAPMPJPBB { static constexpr ::std::uintptr_t rva = 0x175E2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAAPMPJPBB"; using Fn = Fn_CIAAPMPJPBB; };
    static ::RPG::GameCore::GameWorld* CIAAPMPJPBB(::RPG::GameCore::GameWorld* a1, ::ADGFFEDNPPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONGJCNLIPG_CIAAPMPJPBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(::RPG::GameCore::GameWorld*, ::ADGFFEDNPPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONGJCNLIPG_CIAAPMPJPBB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNDBKEFFPNE_2 = ::ADGFFEDNPPO* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_HNDBKEFFPNE_2 { static constexpr ::std::uintptr_t rva = 0x175E2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDBKEFFPNE"; using Fn = Fn_HNDBKEFFPNE_2; };
    static ::ADGFFEDNPPO* HNDBKEFFPNE_2(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONGJCNLIPG_HNDBKEFFPNE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADGFFEDNPPO* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONGJCNLIPG_HNDBKEFFPNE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GONGJCNLIPG) == 0x10, "GONGJCNLIPG size mismatch");
UNITYSDK_DIAG_POP
