#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HYPERTEXTLINK_HREFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE70C690)

namespace RPG::Client {
namespace offsets {
struct HyperTextLink__HrefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75835u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_boxes = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_startIndex = 0x28u;
    static constexpr ::std::size_t kField_endIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70C690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HyperTextLink__HrefInfo_TypeDefinitionIndex = 75835u;
#pragma pack(push, 1)
class HyperTextLink__HrefInfo : public ::Il2CppObject {
public:
    ::System::String* type; // 0x10
    ::Il2CppList<::UnityEngine::Rect>* boxes; // 0x18
    ::System::String* name; // 0x20
    ::System::Int32 startIndex; // 0x28
    ::System::Int32 endIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_HREFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_HREFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HyperTextLink__HrefInfo) == 0x30, "HyperTextLink__HrefInfo size mismatch");
static_assert(offsetof(HyperTextLink__HrefInfo, type) == 0x10, "HyperTextLink__HrefInfo.type offset mismatch");
static_assert(offsetof(HyperTextLink__HrefInfo, boxes) == 0x18, "HyperTextLink__HrefInfo.boxes offset mismatch");
static_assert(offsetof(HyperTextLink__HrefInfo, name) == 0x20, "HyperTextLink__HrefInfo.name offset mismatch");
static_assert(offsetof(HyperTextLink__HrefInfo, startIndex) == 0x28, "HyperTextLink__HrefInfo.startIndex offset mismatch");
static_assert(offsetof(HyperTextLink__HrefInfo, endIndex) == 0x2C, "HyperTextLink__HrefInfo.endIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
