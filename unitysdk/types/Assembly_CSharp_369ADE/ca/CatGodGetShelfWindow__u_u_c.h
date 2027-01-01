#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBD8360)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD83A0)

namespace RPG::Client::CatGod {
namespace offsets {
struct CatGodGetShelfWindow__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBD8360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD83A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatGodGetShelfWindow__u_u_c_TypeDefinitionIndex = 87108u;
#pragma pack(push, 1)
class CatGodGetShelfWindow__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CatGod::CatGodGetShelfWindow__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CatGod::CatGodGetShelfWindow__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CatGodGetShelfWindow__u_u_c_TypeDefinitionIndex, 0x76370u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBD8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatGodGetShelfWindow__u_u_c) == 0x10, "CatGodGetShelfWindow__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CatGod
