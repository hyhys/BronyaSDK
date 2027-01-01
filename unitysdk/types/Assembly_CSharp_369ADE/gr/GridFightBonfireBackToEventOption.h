#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightBonfireEventOption.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4089D0)
#define RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_GET_ISBACKTOEVENT_OFFSET UNITYSDK_OFFSET(0xE408BE0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireBackToEventOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67061u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4089D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBackToEvent = 0xE408BE0u;
    static constexpr int kSlot_get_IsBackToEvent = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireBackToEventOption_TypeDefinitionIndex = 67061u;
#pragma pack(push, 1)
class GridFightBonfireBackToEventOption : public ::RPG::Client::GridFightBonfireEventOption {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4089D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBackToEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackToEvent { static constexpr ::std::uintptr_t rva = 0xE408BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsBackToEvent"; using Fn = Fn_get_IsBackToEvent; };
    ::System::Boolean get_IsBackToEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_GET_ISBACKTOEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREBACKTOEVENTOPTION_GET_ISBACKTOEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBackToEvent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireBackToEventOption) == 0x70, "GridFightBonfireBackToEventOption size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
