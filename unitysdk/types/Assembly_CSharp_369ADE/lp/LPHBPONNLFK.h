#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADILGMDJEJF.h"

#define LPHBPONNLFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F01B0)
#define LPHBPONNLFK_KFHCMJCFINH_OFFSET UNITYSDK_OFFSET(0xC7F01C0)
#define LPHBPONNLFK_LGPLAOGBGLM_OFFSET UNITYSDK_OFFSET(0xC7F01D0)
#define LPHBPONNLFK_OJBNPHBOJPP_OFFSET UNITYSDK_OFFSET(0xC7F0280)
#define LPHBPONNLFK_CCMOKFPHJAB_OFFSET UNITYSDK_OFFSET(0xC7F02F0)
#define LPHBPONNLFK_KKGCLHKOEGF_OFFSET UNITYSDK_OFFSET(0xC7F0380)

namespace offsets {
struct LPHBPONNLFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59233u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F01B0u;
    static constexpr ::std::uintptr_t kRva_KFHCMJCFINH = 0xC7F01C0u;
    static constexpr int kSlot_KFHCMJCFINH = 4;
    static constexpr ::std::uintptr_t kRva_LGPLAOGBGLM = 0xC7F01D0u;
    static constexpr int kSlot_LGPLAOGBGLM = 5;
    static constexpr ::std::uintptr_t kRva_OJBNPHBOJPP = 0xC7F0280u;
    static constexpr int kSlot_OJBNPHBOJPP = 8;
    static constexpr ::std::uintptr_t kRva_CCMOKFPHJAB = 0xC7F02F0u;
    static constexpr int kSlot_CCMOKFPHJAB = 6;
    static constexpr ::std::uintptr_t kRva_KKGCLHKOEGF = 0xC7F0380u;
    static constexpr int kSlot_KKGCLHKOEGF = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPHBPONNLFK_TypeDefinitionIndex = 59233u;
#pragma pack(push, 1)
class LPHBPONNLFK : public ::ADILGMDJEJF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHCMJCFINH = ::RPG::GameCore::AvatarCreateType (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCMJCFINH { static constexpr ::std::uintptr_t rva = 0xC7F01C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFHCMJCFINH"; using Fn = Fn_KFHCMJCFINH; };
    ::RPG::GameCore::AvatarCreateType KFHCMJCFINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_KFHCMJCFINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarCreateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_KFHCMJCFINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarCreateType CallVirtual_KFHCMJCFINH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarCreateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LGPLAOGBGLM = ::System::Void (*)(void*, ::DLIBCMNBLGF*, const ::MethodInfo*);
    struct Hook_LGPLAOGBGLM { static constexpr ::std::uintptr_t rva = 0xC7F01D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LGPLAOGBGLM"; using Fn = Fn_LGPLAOGBGLM; };
    ::System::Void LGPLAOGBGLM(::DLIBCMNBLGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_LGPLAOGBGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLIBCMNBLGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_LGPLAOGBGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGPLAOGBGLM(::DLIBCMNBLGF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OJBNPHBOJPP = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook_OJBNPHBOJPP { static constexpr ::std::uintptr_t rva = 0xC7F0280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJBNPHBOJPP"; using Fn = Fn_OJBNPHBOJPP; };
    ::System::Void OJBNPHBOJPP(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_OJBNPHBOJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_OJBNPHBOJPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OJBNPHBOJPP(::RPG::GameCore::AvatarDataComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CCMOKFPHJAB = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*);
    struct Hook_CCMOKFPHJAB { static constexpr ::std::uintptr_t rva = 0xC7F02F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CCMOKFPHJAB"; using Fn = Fn_CCMOKFPHJAB; };
    ::Il2CppArray<::System::UInt32>* CCMOKFPHJAB(::RPG::GameCore::IAvatarCommonRowWrap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_CCMOKFPHJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_CCMOKFPHJAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_CCMOKFPHJAB(::RPG::GameCore::IAvatarCommonRowWrap* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KKGCLHKOEGF = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, const ::MethodInfo*);
    struct Hook_KKGCLHKOEGF { static constexpr ::std::uintptr_t rva = 0xC7F0380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KKGCLHKOEGF"; using Fn = Fn_KKGCLHKOEGF; };
    ::System::Void KKGCLHKOEGF(::RPG::GameCore::AvatarRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHBPONNLFK_KKGCLHKOEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHBPONNLFK_KKGCLHKOEGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKGCLHKOEGF(::RPG::GameCore::AvatarRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPHBPONNLFK) == 0x18, "LPHBPONNLFK size mismatch");
UNITYSDK_DIAG_POP
