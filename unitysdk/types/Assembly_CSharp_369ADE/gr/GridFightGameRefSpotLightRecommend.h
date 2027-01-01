#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B8AC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE4C7CB0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefSpotLightRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67472u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainRecommends = 0x10u;
    static constexpr ::std::size_t kField_Role = 0x18u;
    static constexpr ::std::size_t kField_SecondRecommends = 0x20u;
    static constexpr ::std::size_t kField_Index = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B8AC0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE4C7CB0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefSpotLightRecommend_TypeDefinitionIndex = 67472u;
#pragma pack(push, 1)
class GridFightGameRefSpotLightRecommend : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* MainRecommends; // 0x10
    ::RPG::Client::GridFightRole* Role; // 0x18
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* SecondRecommends; // 0x20
    ::System::Int32 Index; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE4C7CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightGameRefSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFSPOTLIGHTRECOMMEND_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightGameRefSpotLightRecommend* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefSpotLightRecommend) == 0x30, "GridFightGameRefSpotLightRecommend size mismatch");
static_assert(offsetof(GridFightGameRefSpotLightRecommend, MainRecommends) == 0x10, "GridFightGameRefSpotLightRecommend.MainRecommends offset mismatch");
static_assert(offsetof(GridFightGameRefSpotLightRecommend, Role) == 0x18, "GridFightGameRefSpotLightRecommend.Role offset mismatch");
static_assert(offsetof(GridFightGameRefSpotLightRecommend, SecondRecommends) == 0x20, "GridFightGameRefSpotLightRecommend.SecondRecommends offset mismatch");
static_assert(offsetof(GridFightGameRefSpotLightRecommend, Index) == 0x28, "GridFightGameRefSpotLightRecommend.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
