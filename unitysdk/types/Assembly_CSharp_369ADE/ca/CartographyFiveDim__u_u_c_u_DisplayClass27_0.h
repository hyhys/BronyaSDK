#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED8A5B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_GETFACEBYID_B_0_OFFSET UNITYSDK_OFFSET(0xED8BC00)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct CartographyFiveDim__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_faceID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED8A5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetFaceByID_b_u_0 = 0xED8BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartographyFiveDim__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 78041u;
#pragma pack(push, 1)
class CartographyFiveDim__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::UInt32 faceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED8A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetFaceByID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*);
    struct Hook_u_u_GetFaceByID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED8BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetFaceByID>b__0"; using Fn = Fn_u_u_GetFaceByID_b_u_0; };
    ::System::Boolean u_u_GetFaceByID_b_u_0(::RPG::Client::NavMap::FiveDim::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_GETFACEBYID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_CARTOGRAPHYFIVEDIM_U_U_C_U_DISPLAYCLASS27_0_GETFACEBYID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartographyFiveDim__u_u_c_u_DisplayClass27_0) == 0x18, "CartographyFiveDim__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(CartographyFiveDim__u_u_c_u_DisplayClass27_0, faceID) == 0x10, "CartographyFiveDim__u_u_c_u_DisplayClass27_0.faceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
