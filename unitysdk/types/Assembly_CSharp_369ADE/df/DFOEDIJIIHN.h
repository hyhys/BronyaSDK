#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDBHHBCMEFL.h"

#define DFOEDIJIIHN_CTOR_OFFSET UNITYSDK_OFFSET(0xFE2F800)
#define DFOEDIJIIHN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFE2F8B0)
#define DFOEDIJIIHN_OBHIIBGKMCK_OFFSET UNITYSDK_OFFSET(0xFE2FA30)
#define DFOEDIJIIHN_GBAJHPHDFCC_OFFSET UNITYSDK_OFFSET(0xFE2FA90)
#define DFOEDIJIIHN_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xFE2FAF0)
#define DFOEDIJIIHN_ANMPEGDAKBC_OFFSET UNITYSDK_OFFSET(0xFE2FB50)

namespace offsets {
struct DFOEDIJIIHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55635u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE2F800u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFE2F8B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OBHIIBGKMCK = 0xFE2FA30u;
    static constexpr ::std::uintptr_t kRva_GBAJHPHDFCC = 0xFE2FA90u;
    static constexpr ::std::uintptr_t kRva_LNMOCNDILJN = 0xFE2FAF0u;
    static constexpr ::std::uintptr_t kRva_ANMPEGDAKBC = 0xFE2FB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFOEDIJIIHN_TypeDefinitionIndex = 55635u;
#pragma pack(push, 1)
class DFOEDIJIIHN : public ::GDBHHBCMEFL {
public:
    ::ACGKKIEMHEF* IGHAHBNLIJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACGKKIEMHEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE2F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ACGKKIEMHEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACGKKIEMHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFE2F8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OBHIIBGKMCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBHIIBGKMCK { static constexpr ::std::uintptr_t rva = 0xFE2FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHIIBGKMCK"; using Fn = Fn_OBHIIBGKMCK; };
    ::System::Void OBHIIBGKMCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_OBHIIBGKMCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_OBHIIBGKMCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAJHPHDFCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAJHPHDFCC { static constexpr ::std::uintptr_t rva = 0xFE2FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAJHPHDFCC"; using Fn = Fn_GBAJHPHDFCC; };
    ::System::Void GBAJHPHDFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_GBAJHPHDFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_GBAJHPHDFCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMOCNDILJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNMOCNDILJN { static constexpr ::std::uintptr_t rva = 0xFE2FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMOCNDILJN"; using Fn = Fn_LNMOCNDILJN; };
    ::System::Void LNMOCNDILJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_LNMOCNDILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_LNMOCNDILJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMPEGDAKBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANMPEGDAKBC { static constexpr ::std::uintptr_t rva = 0xFE2FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMPEGDAKBC"; using Fn = Fn_ANMPEGDAKBC; };
    ::System::Void ANMPEGDAKBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFOEDIJIIHN_ANMPEGDAKBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFOEDIJIIHN_ANMPEGDAKBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFOEDIJIIHN) == 0x30, "DFOEDIJIIHN size mismatch");
static_assert(offsetof(DFOEDIJIIHN, IGHAHBNLIJA) == 0x28, "DFOEDIJIIHN.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
