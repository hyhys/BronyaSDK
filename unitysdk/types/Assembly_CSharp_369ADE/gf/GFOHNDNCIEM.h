#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GFOHNDNCIEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1748B2B0)
#define GFOHNDNCIEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1748AF00)
#define GFOHNDNCIEM_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x1748AF90)
#define GFOHNDNCIEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1748B160)

namespace offsets {
struct GFOHNDNCIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72016u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_CFIOFNEOCMI = 0x18u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x20u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x28u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x30u;
    static constexpr ::std::size_t kField_FICPPFFOIFB = 0x34u;
    static constexpr ::std::size_t kField_ANGPCKDKKIJ = 0x44u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748B2B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1748AF00u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0x1748AF90u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1748B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFOHNDNCIEM_TypeDefinitionIndex = 72016u;
#pragma pack(push, 1)
class GFOHNDNCIEM : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* NLIFDJHPHLP; // 0x10
    ::RPG::Client::FollowPointMapping* CFIOFNEOCMI; // 0x18
    ::UnityEngine::Transform* MCLLALGABAB; // 0x20
    ::System::String* IPKCFNKIDMB; // 0x28
    ::System::Single IEHPFADHJFD; // 0x30
    ::UnityEngine::Quaternion FICPPFFOIFB; // 0x34
    ::UnityEngine::Quaternion ANGPCKDKKIJ; // 0x44
    ::System::Single PMHMEGEJDGP; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOHNDNCIEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOHNDNCIEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1748AF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOHNDNCIEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOHNDNCIEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_COKMDIMBLHN = ::GFOHNDNCIEM* (*)(::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0x1748AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    static ::GFOHNDNCIEM* COKMDIMBLHN(::UnityEngine::Transform* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOHNDNCIEM_COKMDIMBLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFOHNDNCIEM* (*)(::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOHNDNCIEM_COKMDIMBLHN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1748B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOHNDNCIEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOHNDNCIEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFOHNDNCIEM) == 0x58, "GFOHNDNCIEM size mismatch");
static_assert(offsetof(GFOHNDNCIEM, NLIFDJHPHLP) == 0x10, "GFOHNDNCIEM.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, CFIOFNEOCMI) == 0x18, "GFOHNDNCIEM.CFIOFNEOCMI offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, MCLLALGABAB) == 0x20, "GFOHNDNCIEM.MCLLALGABAB offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, IPKCFNKIDMB) == 0x28, "GFOHNDNCIEM.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, IEHPFADHJFD) == 0x30, "GFOHNDNCIEM.IEHPFADHJFD offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, FICPPFFOIFB) == 0x34, "GFOHNDNCIEM.FICPPFFOIFB offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, ANGPCKDKKIJ) == 0x44, "GFOHNDNCIEM.ANGPCKDKKIJ offset mismatch");
static_assert(offsetof(GFOHNDNCIEM, PMHMEGEJDGP) == 0x54, "GFOHNDNCIEM.PMHMEGEJDGP offset mismatch");
UNITYSDK_DIAG_POP
