#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICETOASTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCFBC0)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeToastData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Notice = 0x10u;
    static constexpr ::std::size_t kField_IsLoginToast = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeToastData_TypeDefinitionIndex = 66209u;
#pragma pack(push, 1)
class DirectDeliveryNoticeToastData : public ::Il2CppObject {
public:
    ::RPG::Client::DirectDeliveryNoticeData* Notice; // 0x10
    ::System::Boolean IsLoginToast; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICETOASTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICETOASTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeToastData) == 0x20, "DirectDeliveryNoticeToastData size mismatch");
static_assert(offsetof(DirectDeliveryNoticeToastData, Notice) == 0x10, "DirectDeliveryNoticeToastData.Notice offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeToastData, IsLoginToast) == 0x18, "DirectDeliveryNoticeToastData.IsLoginToast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
