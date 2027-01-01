#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationEffectSource__SourceType.h"

#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D8ED0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0xE5D93E0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM2_OFFSET UNITYSDK_OFFSET(0xE5D9460)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM3_OFFSET UNITYSDK_OFFSET(0xE5D94E0)

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationEffectSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67211u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Params = 0x10u;
    static constexpr ::std::size_t kField_Source = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D8ED0u;
    static constexpr ::std::uintptr_t kRva_get_Param1 = 0xE5D93E0u;
    static constexpr ::std::uintptr_t kRva_get_Param2 = 0xE5D9460u;
    static constexpr ::std::uintptr_t kRva_get_Param3 = 0xE5D94E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPreparationEffectSource_TypeDefinitionIndex = 67211u;
#pragma pack(push, 1)
class GridFightPreparationEffectSource : public ::Il2CppObject {
public:
    using SourceType = ::RPG::Client::GridFightPreparationEffectSource__SourceType;
    ::Il2CppList<::System::UInt32>* Params; // 0x10
    ::RPG::Client::GridFightPreparationEffectSource__SourceType Source; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param1 { static constexpr ::std::uintptr_t rva = 0xE5D93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param1"; using Fn = Fn_get_Param1; };
    ::System::UInt32 get_Param1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param2 { static constexpr ::std::uintptr_t rva = 0xE5D9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param2"; using Fn = Fn_get_Param2; };
    ::System::UInt32 get_Param2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param3 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param3 { static constexpr ::std::uintptr_t rva = 0xE5D94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param3"; using Fn = Fn_get_Param3; };
    ::System::UInt32 get_Param3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTSOURCE_GET_PARAM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPreparationEffectSource) == 0x20, "GridFightPreparationEffectSource size mismatch");
static_assert(offsetof(GridFightPreparationEffectSource, Params) == 0x10, "GridFightPreparationEffectSource.Params offset mismatch");
static_assert(offsetof(GridFightPreparationEffectSource, Source) == 0x18, "GridFightPreparationEffectSource.Source offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
