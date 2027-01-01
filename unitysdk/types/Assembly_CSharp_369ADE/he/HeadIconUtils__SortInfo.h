#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HEADICONUTILS_SORTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFB010)

namespace RPG::Client {
namespace offsets {
struct HeadIconUtils__SortInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68764u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsNew = 0x0u;
    static constexpr ::std::size_t kField_SortType = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadIconUtils__SortInfo_TypeDefinitionIndex = 68764u;
#pragma pack(push, 1)
struct HeadIconUtils__SortInfo {
    ::System::Boolean IsNew; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 SortType; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_SORTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_SORTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadIconUtils__SortInfo) == 0x8, "HeadIconUtils__SortInfo size mismatch");
static_assert(offsetof(HeadIconUtils__SortInfo, IsNew) == 0x0, "HeadIconUtils__SortInfo.IsNew offset mismatch");
static_assert(offsetof(HeadIconUtils__SortInfo, SortType) == 0x4, "HeadIconUtils__SortInfo.SortType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
