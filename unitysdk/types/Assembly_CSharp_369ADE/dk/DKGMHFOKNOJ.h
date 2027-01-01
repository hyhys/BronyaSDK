#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKGMHFOKNOJ_DGCBAFHIIPO_OFFSET UNITYSDK_OFFSET(0x1104FC10)
#define DKGMHFOKNOJ_FMEDGNOKIEC_OFFSET UNITYSDK_OFFSET(0x1104FD40)

namespace offsets {
struct DKGMHFOKNOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DGCBAFHIIPO = 0x1104FC10u;
    static constexpr ::std::uintptr_t kRva_FMEDGNOKIEC = 0x1104FD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKGMHFOKNOJ_TypeDefinitionIndex = 61676u;
#pragma pack(push, 1)
class DKGMHFOKNOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DGCBAFHIIPO = ::System::String* (*)(::RPG::GameCore::E_PakType, const ::MethodInfo*);
    struct Hook_DGCBAFHIIPO { static constexpr ::std::uintptr_t rva = 0x1104FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCBAFHIIPO"; using Fn = Fn_DGCBAFHIIPO; };
    static ::System::String* DGCBAFHIIPO(::RPG::GameCore::E_PakType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKGMHFOKNOJ_DGCBAFHIIPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::E_PakType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKGMHFOKNOJ_DGCBAFHIIPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMEDGNOKIEC = ::RPG::GameCore::E_PakType (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FMEDGNOKIEC { static constexpr ::std::uintptr_t rva = 0x1104FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEDGNOKIEC"; using Fn = Fn_FMEDGNOKIEC; };
    static ::RPG::GameCore::E_PakType FMEDGNOKIEC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKGMHFOKNOJ_FMEDGNOKIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::E_PakType (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKGMHFOKNOJ_FMEDGNOKIEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKGMHFOKNOJ) == 0x10, "DKGMHFOKNOJ size mismatch");
UNITYSDK_DIAG_POP
