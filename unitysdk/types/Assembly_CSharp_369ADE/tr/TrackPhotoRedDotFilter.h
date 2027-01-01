#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_TRACKPHOTOREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF719DD0)
#define RPG_CLIENT_TRACKPHOTOREDDOTFILTER_GETNEWSTAGEIDS_OFFSET UNITYSDK_OFFSET(0xF719BC0)

namespace RPG::Client {
namespace offsets {
struct TrackPhotoRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69990u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewStageIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF719DD0u;
    static constexpr ::std::uintptr_t kRva_GetNewStageIDs = 0xF719BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackPhotoRedDotFilter_TypeDefinitionIndex = 69990u;
#pragma pack(push, 1)
class TrackPhotoRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_NewStageIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF719DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKPHOTOREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKPHOTOREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewStageIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewStageIDs { static constexpr ::std::uintptr_t rva = 0xF719BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewStageIDs"; using Fn = Fn_GetNewStageIDs; };
    ::Il2CppList<::System::UInt32>* GetNewStageIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRACKPHOTOREDDOTFILTER_GETNEWSTAGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRACKPHOTOREDDOTFILTER_GETNEWSTAGEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackPhotoRedDotFilter) == 0x18, "TrackPhotoRedDotFilter size mismatch");
static_assert(offsetof(TrackPhotoRedDotFilter, m_NewStageIDs) == 0x10, "TrackPhotoRedDotFilter.m_NewStageIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
