#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMNKOCNILIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17578E30)
#define GMNKOCNILIL_KPMGOFEBBAL_OFFSET UNITYSDK_OFFSET(0x17578EC0)
#define GMNKOCNILIL_DABLKHECFOC_OFFSET UNITYSDK_OFFSET(0x17578F10)
#define GMNKOCNILIL_JMNDMDJLKFP_OFFSET UNITYSDK_OFFSET(0x17578F80)
#define GMNKOCNILIL_OBNEFPJOGGB_OFFSET UNITYSDK_OFFSET(0x175790B0)

namespace offsets {
struct GMNKOCNILIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87893u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17578E30u;
    static constexpr ::std::uintptr_t kRva_KPMGOFEBBAL = 0x17578EC0u;
    static constexpr int kSlot_KPMGOFEBBAL = 4;
    static constexpr ::std::uintptr_t kRva_DABLKHECFOC = 0x17578F10u;
    static constexpr int kSlot_DABLKHECFOC = 5;
    static constexpr ::std::uintptr_t kRva_JMNDMDJLKFP = 0x17578F80u;
    static constexpr int kSlot_JMNDMDJLKFP = 6;
    static constexpr ::std::uintptr_t kRva_OBNEFPJOGGB = 0x175790B0u;
    static constexpr int kSlot_OBNEFPJOGGB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMNKOCNILIL_TypeDefinitionIndex = 87893u;
#pragma pack(push, 1)
class GMNKOCNILIL : public ::Il2CppObject {
public:
    ::OJCALOHGNCI* LBNAGLIGKIO; // 0x10
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMKNOKFMPKG*, ::OJCALOHGNCI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17578E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMKNOKFMPKG* a1, ::OJCALOHGNCI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNKOCNILIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKNOKFMPKG*, ::OJCALOHGNCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNKOCNILIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPMGOFEBBAL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KPMGOFEBBAL { static constexpr ::std::uintptr_t rva = 0x17578EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPMGOFEBBAL"; using Fn = Fn_KPMGOFEBBAL; };
    ::Il2CppObject* KPMGOFEBBAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNKOCNILIL_KPMGOFEBBAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNKOCNILIL_KPMGOFEBBAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KPMGOFEBBAL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DABLKHECFOC = ::System::Boolean (*)(void*, ::System::UInt32, ::AGDCEOLGJIK**, const ::MethodInfo*);
    struct Hook_DABLKHECFOC { static constexpr ::std::uintptr_t rva = 0x17578F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DABLKHECFOC"; using Fn = Fn_DABLKHECFOC; };
    ::System::Boolean DABLKHECFOC(::System::UInt32 a1, ::AGDCEOLGJIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNKOCNILIL_DABLKHECFOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AGDCEOLGJIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNKOCNILIL_DABLKHECFOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DABLKHECFOC(::System::UInt32 a1, ::AGDCEOLGJIK** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JMNDMDJLKFP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMNDMDJLKFP { static constexpr ::std::uintptr_t rva = 0x17578F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMNDMDJLKFP"; using Fn = Fn_JMNDMDJLKFP; };
    ::System::Boolean JMNDMDJLKFP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNKOCNILIL_JMNDMDJLKFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNKOCNILIL_JMNDMDJLKFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMNDMDJLKFP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBNEFPJOGGB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBNEFPJOGGB { static constexpr ::std::uintptr_t rva = 0x175790B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OBNEFPJOGGB"; using Fn = Fn_OBNEFPJOGGB; };
    ::Il2CppObject* OBNEFPJOGGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMNKOCNILIL_OBNEFPJOGGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMNKOCNILIL_OBNEFPJOGGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OBNEFPJOGGB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMNKOCNILIL) == 0x20, "GMNKOCNILIL size mismatch");
static_assert(offsetof(GMNKOCNILIL, LBNAGLIGKIO) == 0x10, "GMNKOCNILIL.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(GMNKOCNILIL, NFBAGCBPONC) == 0x18, "GMNKOCNILIL.NFBAGCBPONC offset mismatch");
UNITYSDK_DIAG_POP
