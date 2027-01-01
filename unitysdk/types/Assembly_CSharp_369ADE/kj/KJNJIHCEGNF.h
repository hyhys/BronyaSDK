#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJNJIHCEGNF_DBOCFDFIPGB_OFFSET UNITYSDK_OFFSET(0xC3F0420)
#define KJNJIHCEGNF_GGEGEHBEFGN_OFFSET UNITYSDK_OFFSET(0xC3F04C0)

namespace offsets {
struct KJNJIHCEGNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DBOCFDFIPGB = 0xC3F0420u;
    static constexpr ::std::uintptr_t kRva_GGEGEHBEFGN = 0xC3F04C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNJIHCEGNF_TypeDefinitionIndex = 69885u;
#pragma pack(push, 1)
class KJNJIHCEGNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DBOCFDFIPGB = ::RPG::Client::PunkLordData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBOCFDFIPGB { static constexpr ::std::uintptr_t rva = 0xC3F0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOCFDFIPGB"; using Fn = Fn_DBOCFDFIPGB; };
    static ::RPG::Client::PunkLordData* DBOCFDFIPGB(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNJIHCEGNF_DBOCFDFIPGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PunkLordData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNJIHCEGNF_DBOCFDFIPGB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GGEGEHBEFGN = ::RPG::Client::SettledPunkLordData* (*)(::FGFGINEFBBK*, const ::MethodInfo*);
    struct Hook_GGEGEHBEFGN { static constexpr ::std::uintptr_t rva = 0xC3F04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEGEHBEFGN"; using Fn = Fn_GGEGEHBEFGN; };
    static ::RPG::Client::SettledPunkLordData* GGEGEHBEFGN(::FGFGINEFBBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNJIHCEGNF_GGEGEHBEFGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SettledPunkLordData* (*)(::FGFGINEFBBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNJIHCEGNF_GGEGEHBEFGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNJIHCEGNF) == 0x10, "KJNJIHCEGNF size mismatch");
UNITYSDK_DIAG_POP
