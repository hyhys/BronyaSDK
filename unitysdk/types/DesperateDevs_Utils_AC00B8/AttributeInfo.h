#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DESPERATEDEVS_UTILS_ATTRIBUTEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E75950)

namespace DesperateDevs::Utils {
namespace offsets {
struct AttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attribute = 0x10u;
    static constexpr ::std::size_t kField_memberInfos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E75950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttributeInfo_TypeDefinitionIndex = 7120u;
#pragma pack(push, 1)
class AttributeInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* attribute; // 0x10
    ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>* memberInfos; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E75950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_ATTRIBUTEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_ATTRIBUTEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttributeInfo) == 0x20, "AttributeInfo size mismatch");
static_assert(offsetof(AttributeInfo, attribute) == 0x10, "AttributeInfo.attribute offset mismatch");
static_assert(offsetof(AttributeInfo, memberInfos) == 0x18, "AttributeInfo.memberInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace DesperateDevs::Utils
