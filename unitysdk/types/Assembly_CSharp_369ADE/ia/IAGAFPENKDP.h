#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAGAFPENKDP_BPHHFLNIGID_OFFSET UNITYSDK_OFFSET(0x178F9A70)

namespace offsets {
struct IAGAFPENKDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPHHFLNIGID = 0x178F9A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAGAFPENKDP_TypeDefinitionIndex = 66206u;
#pragma pack(push, 1)
class IAGAFPENKDP : public ::Il2CppObject {
public:
    using DJEBHGOGBAO = ::IAGAFPENKDP__DJEBHGOGBAO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPHHFLNIGID = ::RPG::Client::DirectDeliveryNoticeToastConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPHHFLNIGID { static constexpr ::std::uintptr_t rva = 0x178F9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHHFLNIGID"; using Fn = Fn_BPHHFLNIGID; };
    static ::RPG::Client::DirectDeliveryNoticeToastConfig* BPHHFLNIGID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGAFPENKDP_BPHHFLNIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DirectDeliveryNoticeToastConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGAFPENKDP_BPHHFLNIGID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAGAFPENKDP) == 0x10, "IAGAFPENKDP size mismatch");
UNITYSDK_DIAG_POP
