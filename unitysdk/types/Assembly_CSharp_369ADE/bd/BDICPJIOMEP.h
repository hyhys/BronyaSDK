#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDICPJIOMEP_PDMMLIOBDOB_OFFSET UNITYSDK_OFFSET(0xBB2E2C0)
#define BDICPJIOMEP_MPGGAADKOOC_OFFSET UNITYSDK_OFFSET(0xBB2E5C0)

namespace offsets {
struct BDICPJIOMEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PDMMLIOBDOB = 0xBB2E2C0u;
    static constexpr ::std::uintptr_t kRva_MPGGAADKOOC = 0xBB2E5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDICPJIOMEP_TypeDefinitionIndex = 78438u;
#pragma pack(push, 1)
class BDICPJIOMEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PDMMLIOBDOB = ::System::Boolean (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_PDMMLIOBDOB { static constexpr ::std::uintptr_t rva = 0xBB2E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMMLIOBDOB"; using Fn = Fn_PDMMLIOBDOB; };
    static ::System::Boolean PDMMLIOBDOB(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICPJIOMEP_PDMMLIOBDOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICPJIOMEP_PDMMLIOBDOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPGGAADKOOC = ::System::UInt64 (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_MPGGAADKOOC { static constexpr ::std::uintptr_t rva = 0xBB2E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPGGAADKOOC"; using Fn = Fn_MPGGAADKOOC; };
    static ::System::UInt64 MPGGAADKOOC(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICPJIOMEP_MPGGAADKOOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::Client::BlindBox::Trade::IBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICPJIOMEP_MPGGAADKOOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDICPJIOMEP) == 0x10, "BDICPJIOMEP size mismatch");
UNITYSDK_DIAG_POP
