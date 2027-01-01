#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComposedTabData.h"

#define RPG_CLIENT_NAVMAP_TRAINTABDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED83210)
#define RPG_CLIENT_NAVMAP_TRAINTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET UNITYSDK_OFFSET(0xEDBEEB0)

namespace RPG::Client::NavMap {
namespace offsets {
struct TrainTabData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED83210u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSubTabAndLayer = 0xEDBEEB0u;
    static constexpr int kSlot_GetDefaultSubTabAndLayer = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainTabData_TypeDefinitionIndex = 77927u;
#pragma pack(push, 1)
class TrainTabData : public ::RPG::Client::NavMap::ComposedTabData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED83210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::WorldData* a1, ::RPG::GameCore::NavMapTabRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_TRAINTABDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, ::RPG::GameCore::NavMapTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_TRAINTABDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultSubTabAndLayer = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDefaultSubTabAndLayer { static constexpr ::std::uintptr_t rva = 0xEDBEEB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetDefaultSubTabAndLayer"; using Fn = Fn_GetDefaultSubTabAndLayer; };
    ::RPG::Client::NavMap::SubTabData* GetDefaultSubTabAndLayer(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_TRAINTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_TRAINTABDATA_GETDEFAULTSUBTABANDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::NavMap::SubTabData* CallVirtual_GetDefaultSubTabAndLayer(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::SubTabData*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainTabData) == 0x28, "TrainTabData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
