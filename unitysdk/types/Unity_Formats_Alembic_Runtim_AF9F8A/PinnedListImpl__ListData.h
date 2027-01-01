#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_PINNEDLISTIMPL_LISTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x213258D0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct PinnedListImpl__ListData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47702u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x10u;
    static constexpr ::std::size_t kField_size = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213258D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedListImpl__ListData_TypeDefinitionIndex = 47702u;
#pragma pack(push, 1)
class PinnedListImpl__ListData : public ::Il2CppObject {
public:
    ::Il2CppObject* items; // 0x10
    ::System::Int32 size; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_PINNEDLISTIMPL_LISTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_PINNEDLISTIMPL_LISTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedListImpl__ListData) == 0x20, "PinnedListImpl__ListData size mismatch");
static_assert(offsetof(PinnedListImpl__ListData, items) == 0x10, "PinnedListImpl__ListData.items offset mismatch");
static_assert(offsetof(PinnedListImpl__ListData, size) == 0x18, "PinnedListImpl__ListData.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
