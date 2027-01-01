#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF460DF0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_GENERATECOCOONDATADICT_B_0_OFFSET UNITYSDK_OFFSET(0xF461200)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF460DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_GenerateCocoonDataDict_b_u_0 = 0xF461200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 70915u;
#pragma pack(push, 1)
class RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF460DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GenerateCocoonDataDict_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*);
    struct Hook_u_u_GenerateCocoonDataDict_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF461200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GenerateCocoonDataDict>b__0"; using Fn = Fn_u_u_GenerateCocoonDataDict_b_u_0; };
    ::System::Boolean u_u_GenerateCocoonDataDict_b_u_0(::RPG::Client::RogueTournRelicCocoonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_GENERATECOCOONDATADICT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_U_U_C_U_DISPLAYCLASS17_0_GENERATECOCOONDATADICT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0) == 0x18, "RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0, id) == 0x10, "RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
