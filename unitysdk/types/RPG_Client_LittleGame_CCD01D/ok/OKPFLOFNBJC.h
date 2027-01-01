#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define OKPFLOFNBJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB020)
#define OKPFLOFNBJC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9BAF90)

namespace offsets {
struct OKPFLOFNBJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45170u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFCFNEKCKBA = 0x10u;
    static constexpr ::std::size_t kField_LFBCMJEODKP = 0x18u;
    static constexpr ::std::size_t kField_CMBHFHCPJNH = 0x80u;
    static constexpr ::std::size_t kField_DCKBLNHCLNG = 0x81u;
    static constexpr ::std::size_t kField_COCEIMLGHKB = 0x84u;
    static constexpr ::std::size_t kField_KBJJAMMPOMO = 0xECu;
    static constexpr ::std::size_t kField_FJFNEEJBAFK = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB020u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9BAF90u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPFLOFNBJC_TypeDefinitionIndex = 45170u;
#pragma pack(push, 1)
class OKPFLOFNBJC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimPropSpawnerParam* DFCFNEKCKBA; // 0x10
    ::KLNKLOMDIIC LFBCMJEODKP; // 0x18
    ::System::Boolean CMBHFHCPJNH; // 0x80
    ::System::Boolean DCKBLNHCLNG; // 0x81
    ::std::uint8_t _pad_0x82[0x2];
    ::KLNKLOMDIIC COCEIMLGHKB; // 0x84
    ::System::Single KBJJAMMPOMO; // 0xEC
    ::std::uint8_t FJFNEEJBAFK[0x10]; // 0xF0 (opaque: System.Nullable<UnityEngine.Vector3>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPFLOFNBJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPFLOFNBJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9BAF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPFLOFNBJC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPFLOFNBJC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPFLOFNBJC) == 0x100, "OKPFLOFNBJC size mismatch");
static_assert(offsetof(OKPFLOFNBJC, DFCFNEKCKBA) == 0x10, "OKPFLOFNBJC.DFCFNEKCKBA offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, LFBCMJEODKP) == 0x18, "OKPFLOFNBJC.LFBCMJEODKP offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, CMBHFHCPJNH) == 0x80, "OKPFLOFNBJC.CMBHFHCPJNH offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, DCKBLNHCLNG) == 0x81, "OKPFLOFNBJC.DCKBLNHCLNG offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, COCEIMLGHKB) == 0x84, "OKPFLOFNBJC.COCEIMLGHKB offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, KBJJAMMPOMO) == 0xEC, "OKPFLOFNBJC.KBJJAMMPOMO offset mismatch");
static_assert(offsetof(OKPFLOFNBJC, FJFNEEJBAFK) == 0xF0, "OKPFLOFNBJC.FJFNEEJBAFK offset mismatch");
UNITYSDK_DIAG_POP
