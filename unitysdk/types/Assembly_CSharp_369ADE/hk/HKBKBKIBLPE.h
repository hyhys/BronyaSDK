#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKBKBKIBLPE_DLADNOGEAHE_OFFSET UNITYSDK_OFFSET(0x1780B8B0)
#define HKBKBKIBLPE_DLADNOGEAHE_OFFSET_2 UNITYSDK_OFFSET(0x1780BA60)
#define HKBKBKIBLPE_AHNCOOJGGHC_OFFSET UNITYSDK_OFFSET(0x1780B940)

namespace offsets {
struct HKBKBKIBLPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DLADNOGEAHE = 0x1780B8B0u;
    static constexpr ::std::uintptr_t kRva_DLADNOGEAHE_2 = 0x1780BA60u;
    static constexpr ::std::uintptr_t kRva_AHNCOOJGGHC = 0x1780B940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKBKBKIBLPE_TypeDefinitionIndex = 78291u;
#pragma pack(push, 1)
class HKBKBKIBLPE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DLADNOGEAHE = ::System::Boolean (*)(::PEPPJLLGLIM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLADNOGEAHE { static constexpr ::std::uintptr_t rva = 0x1780B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLADNOGEAHE"; using Fn = Fn_DLADNOGEAHE; };
    static ::System::Boolean DLADNOGEAHE(::PEPPJLLGLIM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBKBKIBLPE_DLADNOGEAHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PEPPJLLGLIM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBKBKIBLPE_DLADNOGEAHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLADNOGEAHE_2 = ::System::Boolean (*)(::PEPPJLLGLIM*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*);
    struct Hook_DLADNOGEAHE_2 { static constexpr ::std::uintptr_t rva = 0x1780BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLADNOGEAHE"; using Fn = Fn_DLADNOGEAHE_2; };
    static ::System::Boolean DLADNOGEAHE_2(::PEPPJLLGLIM* a1, ::System::UInt32 a2, ::RPG::GameCore::ComicDessertTutorialOperationType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBKBKIBLPE_DLADNOGEAHE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PEPPJLLGLIM*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBKBKIBLPE_DLADNOGEAHE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AHNCOOJGGHC = ::System::Boolean (*)(::PEPPJLLGLIM*, const ::MethodInfo*);
    struct Hook_AHNCOOJGGHC { static constexpr ::std::uintptr_t rva = 0x1780B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNCOOJGGHC"; using Fn = Fn_AHNCOOJGGHC; };
    static ::System::Boolean AHNCOOJGGHC(::PEPPJLLGLIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBKBKIBLPE_AHNCOOJGGHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PEPPJLLGLIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBKBKIBLPE_AHNCOOJGGHC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKBKBKIBLPE) == 0x10, "HKBKBKIBLPE size mismatch");
UNITYSDK_DIAG_POP
