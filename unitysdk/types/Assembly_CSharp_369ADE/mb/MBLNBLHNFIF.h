#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIActionType.h"

#define MBLNBLHNFIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC88D640)
#define MBLNBLHNFIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC88D390)
#define MBLNBLHNFIF_MEIFDMDGNKE_OFFSET UNITYSDK_OFFSET(0xC88D4C0)
#define MBLNBLHNFIF_GFFBHAIMBOD_OFFSET UNITYSDK_OFFSET(0xC88D530)
#define MBLNBLHNFIF_JEJABFOJKIO_OFFSET UNITYSDK_OFFSET(0xC88D5A0)
#define MBLNBLHNFIF_KIPBHEJCBCJ_OFFSET UNITYSDK_OFFSET(0xC88D5F0)
#define MBLNBLHNFIF_CLKMLMJNJBD_OFFSET UNITYSDK_OFFSET(0xC88D3E0)

namespace offsets {
struct MBLNBLHNFIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPHDJHNJIAG = 0x10u;
    static constexpr ::std::size_t kField_BCMKMNHPPPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC88D640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC88D390u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MEIFDMDGNKE = 0xC88D4C0u;
    static constexpr ::std::uintptr_t kRva_GFFBHAIMBOD = 0xC88D530u;
    static constexpr ::std::uintptr_t kRva_JEJABFOJKIO = 0xC88D5A0u;
    static constexpr ::std::uintptr_t kRva_KIPBHEJCBCJ = 0xC88D5F0u;
    static constexpr ::std::uintptr_t kRva_CLKMLMJNJBD = 0xC88D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLNBLHNFIF_TypeDefinitionIndex = 54477u;
#pragma pack(push, 1)
class MBLNBLHNFIF : public ::Il2CppObject {
public:
    ::GCBMADADMDJ* HPHDJHNJIAG; // 0x10
    ::RPG::GameCore::AIActionType BCMKMNHPPPK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC88D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC88D390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEIFDMDGNKE = ::System::Void (*)(void*, ::RPG::GameCore::AIActionType, ::GCBMADADMDJ*, const ::MethodInfo*);
    struct Hook_MEIFDMDGNKE { static constexpr ::std::uintptr_t rva = 0xC88D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIFDMDGNKE"; using Fn = Fn_MEIFDMDGNKE; };
    ::System::Void MEIFDMDGNKE(::RPG::GameCore::AIActionType a1, ::GCBMADADMDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_MEIFDMDGNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIActionType, ::GCBMADADMDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_MEIFDMDGNKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFFBHAIMBOD = ::System::Void (*)(void*, ::RPG::GameCore::AIActionType, ::GCBMADADMDJ*, const ::MethodInfo*);
    struct Hook_GFFBHAIMBOD { static constexpr ::std::uintptr_t rva = 0xC88D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFBHAIMBOD"; using Fn = Fn_GFFBHAIMBOD; };
    ::System::Void GFFBHAIMBOD(::RPG::GameCore::AIActionType a1, ::GCBMADADMDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_GFFBHAIMBOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIActionType, ::GCBMADADMDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_GFFBHAIMBOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEJABFOJKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJABFOJKIO { static constexpr ::std::uintptr_t rva = 0xC88D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJABFOJKIO"; using Fn = Fn_JEJABFOJKIO; };
    ::System::Void JEJABFOJKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_JEJABFOJKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_JEJABFOJKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIPBHEJCBCJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIPBHEJCBCJ { static constexpr ::std::uintptr_t rva = 0xC88D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPBHEJCBCJ"; using Fn = Fn_KIPBHEJCBCJ; };
    ::System::Boolean KIPBHEJCBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_KIPBHEJCBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_KIPBHEJCBCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLKMLMJNJBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLKMLMJNJBD { static constexpr ::std::uintptr_t rva = 0xC88D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKMLMJNJBD"; using Fn = Fn_CLKMLMJNJBD; };
    ::System::Void CLKMLMJNJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLNBLHNFIF_CLKMLMJNJBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLNBLHNFIF_CLKMLMJNJBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLNBLHNFIF) == 0x20, "MBLNBLHNFIF size mismatch");
static_assert(offsetof(MBLNBLHNFIF, HPHDJHNJIAG) == 0x10, "MBLNBLHNFIF.HPHDJHNJIAG offset mismatch");
static_assert(offsetof(MBLNBLHNFIF, BCMKMNHPPPK) == 0x18, "MBLNBLHNFIF.BCMKMNHPPPK offset mismatch");
UNITYSDK_DIAG_POP
