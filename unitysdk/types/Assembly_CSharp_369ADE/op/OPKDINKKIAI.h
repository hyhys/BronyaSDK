#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"

#define OPKDINKKIAI_HKBALMOBMOM_OFFSET UNITYSDK_OFFSET(0xD0BA900)
#define OPKDINKKIAI_MACIKNKIBLH_OFFSET UNITYSDK_OFFSET(0xD0BA960)
#define OPKDINKKIAI_GBNOLEIMPKO_OFFSET UNITYSDK_OFFSET(0xD0BA9B0)
#define OPKDINKKIAI_EKAFNLLJGJD_OFFSET UNITYSDK_OFFSET(0xD0BAA30)

namespace offsets {
struct OPKDINKKIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKBALMOBMOM = 0xD0BA900u;
    static constexpr ::std::uintptr_t kRva_MACIKNKIBLH = 0xD0BA960u;
    static constexpr ::std::uintptr_t kRva_GBNOLEIMPKO = 0xD0BA9B0u;
    static constexpr ::std::uintptr_t kRva_EKAFNLLJGJD = 0xD0BAA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPKDINKKIAI_TypeDefinitionIndex = 77352u;
#pragma pack(push, 1)
class OPKDINKKIAI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKBALMOBMOM = ::System::Boolean (*)(::GEEOPFIMJEM, const ::MethodInfo*);
    struct Hook_HKBALMOBMOM { static constexpr ::std::uintptr_t rva = 0xD0BA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBALMOBMOM"; using Fn = Fn_HKBALMOBMOM; };
    static ::System::Boolean HKBALMOBMOM(::GEEOPFIMJEM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKDINKKIAI_HKBALMOBMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GEEOPFIMJEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKDINKKIAI_HKBALMOBMOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MACIKNKIBLH = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MACIKNKIBLH { static constexpr ::std::uintptr_t rva = 0xD0BA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACIKNKIBLH"; using Fn = Fn_MACIKNKIBLH; };
    static ::System::Boolean MACIKNKIBLH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKDINKKIAI_MACIKNKIBLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKDINKKIAI_MACIKNKIBLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GBNOLEIMPKO = ::System::Boolean (*)(::DGPKLNNFELK*, const ::MethodInfo*);
    struct Hook_GBNOLEIMPKO { static constexpr ::std::uintptr_t rva = 0xD0BA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNOLEIMPKO"; using Fn = Fn_GBNOLEIMPKO; };
    static ::System::Boolean GBNOLEIMPKO(::DGPKLNNFELK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKDINKKIAI_GBNOLEIMPKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DGPKLNNFELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKDINKKIAI_GBNOLEIMPKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKAFNLLJGJD = ::System::Boolean (*)(::RPG::Client::OpenWorld::StreamingLayerDetail*, const ::MethodInfo*);
    struct Hook_EKAFNLLJGJD { static constexpr ::std::uintptr_t rva = 0xD0BAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAFNLLJGJD"; using Fn = Fn_EKAFNLLJGJD; };
    static ::System::Boolean EKAFNLLJGJD(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKDINKKIAI_EKAFNLLJGJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OpenWorld::StreamingLayerDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKDINKKIAI_EKAFNLLJGJD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPKDINKKIAI) == 0x10, "OPKDINKKIAI size mismatch");
UNITYSDK_DIAG_POP
