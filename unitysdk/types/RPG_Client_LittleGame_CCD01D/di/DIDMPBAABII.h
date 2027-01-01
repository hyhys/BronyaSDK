#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DIDMPBAABII__TrackPlayingState.h"

#define DIDMPBAABII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5DED0)
#define DIDMPBAABII_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5DE00)
#define DIDMPBAABII_NCPODAMBBHK_OFFSET UNITYSDK_OFFSET(0x1EA5DE80)

namespace offsets {
struct DIDMPBAABII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45039u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIBMFKKGFGN = 0x10u;
    static constexpr ::std::size_t kField_PFLDGLBGPDC = 0x18u;
    static constexpr ::std::size_t kField_LAINCNBEMPF = 0x20u;
    static constexpr ::std::size_t kField_DOACJFLCILA = 0x24u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x28u;
    static constexpr ::std::size_t kField_JBIFBLMDAMG = 0x30u;
    static constexpr ::std::size_t kField_ONLDOAJIGMI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5DED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5DE00u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_NCPODAMBBHK = 0x1EA5DE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIDMPBAABII_TypeDefinitionIndex = 45039u;
#pragma pack(push, 1)
class DIDMPBAABII : public ::Il2CppObject {
public:
    using TrackPlayingState = ::DIDMPBAABII__TrackPlayingState;
    ::MIDAKCNMMPF* CIBMFKKGFGN; // 0x10
    ::GFIMNLJALNN* PFLDGLBGPDC; // 0x18
    ::System::Int32 LAINCNBEMPF; // 0x20
    ::System::Int32 DOACJFLCILA; // 0x24
    ::System::Double GAFENHHEBPG; // 0x28
    ::System::Int32 JBIFBLMDAMG; // 0x30
    ::DIDMPBAABII__TrackPlayingState ONLDOAJIGMI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIDMPBAABII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIDMPBAABII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5DE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIDMPBAABII_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIDMPBAABII_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NCPODAMBBHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCPODAMBBHK { static constexpr ::std::uintptr_t rva = 0x1EA5DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPODAMBBHK"; using Fn = Fn_NCPODAMBBHK; };
    ::System::Void NCPODAMBBHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIDMPBAABII_NCPODAMBBHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIDMPBAABII_NCPODAMBBHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIDMPBAABII) == 0x38, "DIDMPBAABII size mismatch");
static_assert(offsetof(DIDMPBAABII, CIBMFKKGFGN) == 0x10, "DIDMPBAABII.CIBMFKKGFGN offset mismatch");
static_assert(offsetof(DIDMPBAABII, PFLDGLBGPDC) == 0x18, "DIDMPBAABII.PFLDGLBGPDC offset mismatch");
static_assert(offsetof(DIDMPBAABII, LAINCNBEMPF) == 0x20, "DIDMPBAABII.LAINCNBEMPF offset mismatch");
static_assert(offsetof(DIDMPBAABII, DOACJFLCILA) == 0x24, "DIDMPBAABII.DOACJFLCILA offset mismatch");
static_assert(offsetof(DIDMPBAABII, GAFENHHEBPG) == 0x28, "DIDMPBAABII.GAFENHHEBPG offset mismatch");
static_assert(offsetof(DIDMPBAABII, JBIFBLMDAMG) == 0x30, "DIDMPBAABII.JBIFBLMDAMG offset mismatch");
static_assert(offsetof(DIDMPBAABII, ONLDOAJIGMI) == 0x34, "DIDMPBAABII.ONLDOAJIGMI offset mismatch");
UNITYSDK_DIAG_POP
