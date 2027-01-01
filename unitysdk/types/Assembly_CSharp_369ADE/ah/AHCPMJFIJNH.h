#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOIIMBFKMJC.h"

#define AHCPMJFIJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xF581790)
#define AHCPMJFIJNH_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xF581340)
#define AHCPMJFIJNH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF581400)
#define AHCPMJFIJNH_MMPMOICKIEO_OFFSET UNITYSDK_OFFSET(0xF581570)
#define AHCPMJFIJNH_BKDHNJAKBOB_OFFSET UNITYSDK_OFFSET(0xF5814D0)

namespace offsets {
struct AHCPMJFIJNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAPFJHJHIFK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF581790u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xF581340u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF581400u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_MMPMOICKIEO = 0xF581570u;
    static constexpr ::std::uintptr_t kRva_BKDHNJAKBOB = 0xF5814D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHCPMJFIJNH_TypeDefinitionIndex = 56603u;
#pragma pack(push, 1)
class AHCPMJFIJNH : public ::GOIIMBFKMJC {
public:
    ::System::UInt32 EAPFJHJHIFK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF581790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCPMJFIJNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCPMJFIJNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xF581340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::POEGKFEADIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCPMJFIJNH_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCPMJFIJNH_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::POEGKFEADIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF581400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KANHBPAGDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCPMJFIJNH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCPMJFIJNH_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KANHBPAGDJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MMPMOICKIEO = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMPMOICKIEO { static constexpr ::std::uintptr_t rva = 0xF581570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPMOICKIEO"; using Fn = Fn_MMPMOICKIEO; };
    static ::System::Void MMPMOICKIEO(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCPMJFIJNH_MMPMOICKIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCPMJFIJNH_MMPMOICKIEO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKDHNJAKBOB = ::System::Void (*)(::ILKBGDACMNF*, const ::MethodInfo*);
    struct Hook_BKDHNJAKBOB { static constexpr ::std::uintptr_t rva = 0xF5814D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDHNJAKBOB"; using Fn = Fn_BKDHNJAKBOB; };
    static ::System::Void BKDHNJAKBOB(::ILKBGDACMNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCPMJFIJNH_BKDHNJAKBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ILKBGDACMNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCPMJFIJNH_BKDHNJAKBOB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHCPMJFIJNH) == 0x28, "AHCPMJFIJNH size mismatch");
static_assert(offsetof(AHCPMJFIJNH, EAPFJHJHIFK) == 0x20, "AHCPMJFIJNH.EAPFJHJHIFK offset mismatch");
UNITYSDK_DIAG_POP
