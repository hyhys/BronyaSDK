#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKGBEHLFIND_CTOR_OFFSET UNITYSDK_OFFSET(0x17813F30)
#define HKGBEHLFIND_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17813E40)
#define HKGBEHLFIND_FKFFBNGIMND_OFFSET UNITYSDK_OFFSET(0x17813FE0)
#define HKGBEHLFIND_LGEFFBHAHOE_OFFSET UNITYSDK_OFFSET(0x17814100)
#define HKGBEHLFIND_TRYPREPAREREFRESHCOROUTINE_B_4_0_OFFSET UNITYSDK_OFFSET(0x17814190)

namespace offsets {
struct HKGBEHLFIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFCHLNOLMJP = 0x10u;
    static constexpr ::std::size_t kField_ABMBGMBFELK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17813F30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17813E40u;
    static constexpr ::std::uintptr_t kRva_FKFFBNGIMND = 0x17813FE0u;
    static constexpr ::std::uintptr_t kRva_LGEFFBHAHOE = 0x17814100u;
    static constexpr ::std::uintptr_t kRva_u_u_TryPrepareRefreshCoroutine_b_u_4_0 = 0x17814190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKGBEHLFIND_TypeDefinitionIndex = 77987u;
#pragma pack(push, 1)
class HKGBEHLFIND : public ::Il2CppObject {
public:
    ::Il2CppObject* AFCHLNOLMJP; // 0x10
    ::System::Boolean ABMBGMBFELK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17813F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGBEHLFIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGBEHLFIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HKGBEHLFIND* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17813E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HKGBEHLFIND* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGBEHLFIND_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKGBEHLFIND* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGBEHLFIND_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FKFFBNGIMND = ::System::Void (*)(void*, ::RPG::Client::NavMap::WaypointRefreshReason, const ::MethodInfo*);
    struct Hook_FKFFBNGIMND { static constexpr ::std::uintptr_t rva = 0x17813FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFFBNGIMND"; using Fn = Fn_FKFFBNGIMND; };
    ::System::Void FKFFBNGIMND(::RPG::Client::NavMap::WaypointRefreshReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGBEHLFIND_FKFFBNGIMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::WaypointRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGBEHLFIND_FKFFBNGIMND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGEFFBHAHOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGEFFBHAHOE { static constexpr ::std::uintptr_t rva = 0x17814100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEFFBHAHOE"; using Fn = Fn_LGEFFBHAHOE; };
    ::System::Void LGEFFBHAHOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGBEHLFIND_LGEFFBHAHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGBEHLFIND_LGEFFBHAHOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryPrepareRefreshCoroutine_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryPrepareRefreshCoroutine_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x17814190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryPrepareRefreshCoroutine>b__4_0"; using Fn = Fn_u_u_TryPrepareRefreshCoroutine_b_u_4_0; };
    ::System::Void u_u_TryPrepareRefreshCoroutine_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGBEHLFIND_TRYPREPAREREFRESHCOROUTINE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGBEHLFIND_TRYPREPAREREFRESHCOROUTINE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKGBEHLFIND) == 0x20, "HKGBEHLFIND size mismatch");
static_assert(offsetof(HKGBEHLFIND, AFCHLNOLMJP) == 0x10, "HKGBEHLFIND.AFCHLNOLMJP offset mismatch");
static_assert(offsetof(HKGBEHLFIND, ABMBGMBFELK) == 0x18, "HKGBEHLFIND.ABMBGMBFELK offset mismatch");
UNITYSDK_DIAG_POP
