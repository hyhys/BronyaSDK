#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMNMMKNDPGN.h"

#define FGGDLKFPBBF_CTOR_OFFSET UNITYSDK_OFFSET(0x171A6790)
#define FGGDLKFPBBF_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x171A67A0)
#define FGGDLKFPBBF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x171A67F0)
#define FGGDLKFPBBF_OABDJEBKACD_OFFSET UNITYSDK_OFFSET(0x171A6840)
#define FGGDLKFPBBF_HAPFLBLBMGP_OFFSET UNITYSDK_OFFSET(0x171A6880)
#define FGGDLKFPBBF_KFJJEJIFLEE_OFFSET UNITYSDK_OFFSET(0x171A6980)
#define FGGDLKFPBBF_IHFOJLLJBPH_OFFSET UNITYSDK_OFFSET(0x171A6A80)
#define FGGDLKFPBBF_PAMGIMGPEFB_OFFSET UNITYSDK_OFFSET(0x171A6F10)
#define FGGDLKFPBBF_ELEBFCEAMOC_OFFSET UNITYSDK_OFFSET(0x171A6F70)
#define FGGDLKFPBBF_LCINCJMOOEH_OFFSET UNITYSDK_OFFSET(0x171A6FD0)
#define FGGDLKFPBBF_JDMNFBHKBME_OFFSET UNITYSDK_OFFSET(0x171A78B0)

namespace offsets {
struct FGGDLKFPBBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80508u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A6790u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x171A67A0u;
    static constexpr int kSlot_Initialize = 8;
    static constexpr ::std::uintptr_t kRva_Execute = 0x171A67F0u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_OABDJEBKACD = 0x171A6840u;
    static constexpr int kSlot_OABDJEBKACD = 11;
    static constexpr ::std::uintptr_t kRva_HAPFLBLBMGP = 0x171A6880u;
    static constexpr int kSlot_HAPFLBLBMGP = 14;
    static constexpr ::std::uintptr_t kRva_KFJJEJIFLEE = 0x171A6980u;
    static constexpr int kSlot_KFJJEJIFLEE = 16;
    static constexpr ::std::uintptr_t kRva_IHFOJLLJBPH = 0x171A6A80u;
    static constexpr int kSlot_IHFOJLLJBPH = 25;
    static constexpr ::std::uintptr_t kRva_PAMGIMGPEFB = 0x171A6F10u;
    static constexpr int kSlot_PAMGIMGPEFB = 26;
    static constexpr ::std::uintptr_t kRva_ELEBFCEAMOC = 0x171A6F70u;
    static constexpr int kSlot_ELEBFCEAMOC = 27;
    static constexpr ::std::uintptr_t kRva_LCINCJMOOEH = 0x171A6FD0u;
    static constexpr int kSlot_LCINCJMOOEH = 29;
    static constexpr ::std::uintptr_t kRva_JDMNFBHKBME = 0x171A78B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGGDLKFPBBF_TypeDefinitionIndex = 80508u;
#pragma pack(push, 1)
class FGGDLKFPBBF : public ::MMNMMKNDPGN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x171A67A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x171A67F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OABDJEBKACD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OABDJEBKACD { static constexpr ::std::uintptr_t rva = 0x171A6840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OABDJEBKACD"; using Fn = Fn_OABDJEBKACD; };
    ::System::Void OABDJEBKACD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_OABDJEBKACD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_OABDJEBKACD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OABDJEBKACD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HAPFLBLBMGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAPFLBLBMGP { static constexpr ::std::uintptr_t rva = 0x171A6880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HAPFLBLBMGP"; using Fn = Fn_HAPFLBLBMGP; };
    ::System::Void HAPFLBLBMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_HAPFLBLBMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_HAPFLBLBMGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HAPFLBLBMGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KFJJEJIFLEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJJEJIFLEE { static constexpr ::std::uintptr_t rva = 0x171A6980u; static constexpr int slot = 16; static constexpr ::std::string_view name = "KFJJEJIFLEE"; using Fn = Fn_KFJJEJIFLEE; };
    ::System::Void KFJJEJIFLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_KFJJEJIFLEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_KFJJEJIFLEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFJJEJIFLEE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IHFOJLLJBPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHFOJLLJBPH { static constexpr ::std::uintptr_t rva = 0x171A6A80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IHFOJLLJBPH"; using Fn = Fn_IHFOJLLJBPH; };
    ::System::Void IHFOJLLJBPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_IHFOJLLJBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_IHFOJLLJBPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IHFOJLLJBPH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_PAMGIMGPEFB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAMGIMGPEFB { static constexpr ::std::uintptr_t rva = 0x171A6F10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PAMGIMGPEFB"; using Fn = Fn_PAMGIMGPEFB; };
    ::System::Void PAMGIMGPEFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_PAMGIMGPEFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_PAMGIMGPEFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAMGIMGPEFB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_ELEBFCEAMOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ELEBFCEAMOC { static constexpr ::std::uintptr_t rva = 0x171A6F70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ELEBFCEAMOC"; using Fn = Fn_ELEBFCEAMOC; };
    ::System::Void ELEBFCEAMOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_ELEBFCEAMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_ELEBFCEAMOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEBFCEAMOC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_LCINCJMOOEH = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LCINCJMOOEH { static constexpr ::std::uintptr_t rva = 0x171A6FD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LCINCJMOOEH"; using Fn = Fn_LCINCJMOOEH; };
    ::System::Boolean LCINCJMOOEH(::System::Int32 a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_LCINCJMOOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_LCINCJMOOEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCINCJMOOEH(::System::Int32 a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_JDMNFBHKBME = ::HIOEAKHGILF* (*)(void*, ::System::Int32, ::RPG::GameCore::MiniGameFlappyBirdBlockConfig*, ::HIOEAKHGILF*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JDMNFBHKBME { static constexpr ::std::uintptr_t rva = 0x171A78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDMNFBHKBME"; using Fn = Fn_JDMNFBHKBME; };
    ::HIOEAKHGILF* JDMNFBHKBME(::System::Int32 a1, ::RPG::GameCore::MiniGameFlappyBirdBlockConfig* a2, ::HIOEAKHGILF* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGDLKFPBBF_JDMNFBHKBME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, ::RPG::GameCore::MiniGameFlappyBirdBlockConfig*, ::HIOEAKHGILF*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGDLKFPBBF_JDMNFBHKBME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGGDLKFPBBF) == 0x38, "FGGDLKFPBBF size mismatch");
UNITYSDK_DIAG_POP
