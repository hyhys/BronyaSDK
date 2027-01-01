#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKJILFAGADN_BNGLDMFFPDF_OFFSET UNITYSDK_OFFSET(0x16D2ED70)
#define AKJILFAGADN_JHLGANONJBP_OFFSET UNITYSDK_OFFSET(0x16D2EDC0)

namespace offsets {
struct AKJILFAGADN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70790u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BNGLDMFFPDF = 0x16D2ED70u;
    static constexpr ::std::uintptr_t kRva_JHLGANONJBP = 0x16D2EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJILFAGADN_TypeDefinitionIndex = 70790u;
#pragma pack(push, 1)
class AKJILFAGADN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BNGLDMFFPDF = ::System::Boolean (*)(::ODNBCBEINNC*, const ::MethodInfo*);
    struct Hook_BNGLDMFFPDF { static constexpr ::std::uintptr_t rva = 0x16D2ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGLDMFFPDF"; using Fn = Fn_BNGLDMFFPDF; };
    static ::System::Boolean BNGLDMFFPDF(::ODNBCBEINNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJILFAGADN_BNGLDMFFPDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ODNBCBEINNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJILFAGADN_BNGLDMFFPDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JHLGANONJBP = ::RPG::Client::RogueTournClassicRoomTypeData* (*)(::EBBOJACNHEC*, const ::MethodInfo*);
    struct Hook_JHLGANONJBP { static constexpr ::std::uintptr_t rva = 0x16D2EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLGANONJBP"; using Fn = Fn_JHLGANONJBP; };
    static ::RPG::Client::RogueTournClassicRoomTypeData* JHLGANONJBP(::EBBOJACNHEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJILFAGADN_JHLGANONJBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournClassicRoomTypeData* (*)(::EBBOJACNHEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJILFAGADN_JHLGANONJBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJILFAGADN) == 0x10, "AKJILFAGADN size mismatch");
UNITYSDK_DIAG_POP
