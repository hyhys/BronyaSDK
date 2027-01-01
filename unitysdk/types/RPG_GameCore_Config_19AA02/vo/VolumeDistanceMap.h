#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VOLUMEDISTANCEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4F710)
#define RPG_GAMECORE_VOLUMEDISTANCEMAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD4F5D0)
#define RPG_GAMECORE_VOLUMEDISTANCEMAP_JFHKHOMEKIM_OFFSET UNITYSDK_OFFSET(0x1FD4F720)

namespace RPG::GameCore {
namespace offsets {
struct VolumeDistanceMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19975u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Size = 0x10u;
    static constexpr ::std::size_t kField_DistanceMapInternal = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4F710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD4F5D0u;
    static constexpr ::std::uintptr_t kRva_JFHKHOMEKIM = 0x1FD4F720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeDistanceMap_TypeDefinitionIndex = 19975u;
#pragma pack(push, 1)
class VolumeDistanceMap : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Size; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* DistanceMapInternal; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOLUMEDISTANCEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOLUMEDISTANCEMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VolumeDistanceMap**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD4F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VolumeDistanceMap** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOLUMEDISTANCEMAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VolumeDistanceMap**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOLUMEDISTANCEMAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFHKHOMEKIM = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFHKHOMEKIM { static constexpr ::std::uintptr_t rva = 0x1FD4F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHKHOMEKIM"; using Fn = Fn_JFHKHOMEKIM; };
    ::System::Single JFHKHOMEKIM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOLUMEDISTANCEMAP_JFHKHOMEKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOLUMEDISTANCEMAP_JFHKHOMEKIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeDistanceMap) == 0x20, "VolumeDistanceMap size mismatch");
static_assert(offsetof(VolumeDistanceMap, Size) == 0x10, "VolumeDistanceMap.Size offset mismatch");
static_assert(offsetof(VolumeDistanceMap, DistanceMapInternal) == 0x18, "VolumeDistanceMap.DistanceMapInternal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
