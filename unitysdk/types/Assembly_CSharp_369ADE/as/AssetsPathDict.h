#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETSPATHDICT_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EC090)

namespace RPG::Client {
namespace offsets {
struct AssetsPathDict_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62431u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_rootBone = 0x20u;
    static constexpr ::std::size_t kField_boneIndexArr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetsPathDict_TypeDefinitionIndex = 62431u;
#pragma pack(push, 1)
class AssetsPathDict : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* Path; // 0x18
    ::System::UInt64 rootBone; // 0x20
    ::Il2CppArray<::System::UInt64>* boneIndexArr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHDICT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHDICT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetsPathDict) == 0x30, "AssetsPathDict size mismatch");
static_assert(offsetof(AssetsPathDict, Name) == 0x10, "AssetsPathDict.Name offset mismatch");
static_assert(offsetof(AssetsPathDict, Path) == 0x18, "AssetsPathDict.Path offset mismatch");
static_assert(offsetof(AssetsPathDict, rootBone) == 0x20, "AssetsPathDict.rootBone offset mismatch");
static_assert(offsetof(AssetsPathDict, boneIndexArr) == 0x28, "AssetsPathDict.boneIndexArr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
