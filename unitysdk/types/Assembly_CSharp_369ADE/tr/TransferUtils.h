#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRANSFERUTILS_TRANSFERCHECK_OFFSET UNITYSDK_OFFSET(0xF76AEC0)

namespace RPG::Client {
namespace offsets {
struct TransferUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71325u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TransferCheck = 0xF76AEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransferUtils_TypeDefinitionIndex = 71325u;
#pragma pack(push, 1)
class TransferUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::TransferUtils__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TransferCheck = ::System::Void (*)(::System::Action*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TransferCheck { static constexpr ::std::uintptr_t rva = 0xF76AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferCheck"; using Fn = Fn_TransferCheck; };
    static ::System::Void TransferCheck(::System::Action* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERUTILS_TRANSFERCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERUTILS_TRANSFERCHECK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransferUtils) == 0x10, "TransferUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
