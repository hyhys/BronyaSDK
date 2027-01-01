#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJBKJKMEJLB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF96020)
#define OJBKJKMEJLB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCF96030)
#define OJBKJKMEJLB_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCF96070)
#define OJBKJKMEJLB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCF960B0)
#define OJBKJKMEJLB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF962B0)
#define OJBKJKMEJLB_KBDFMOPDIPD_OFFSET UNITYSDK_OFFSET(0xCF96310)

namespace offsets {
struct OJBKJKMEJLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83778u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x10u;
    static constexpr ::std::size_t kField_BJOBGLGIGGO = 0x11u;
    static constexpr ::std::size_t kField_BOHKGIMLCNH = 0x14u;
    static constexpr ::std::size_t kField_KBELPMJNDMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF96020u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCF96030u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCF96070u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCF960B0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF962B0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KBDFMOPDIPD = 0xCF96310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJBKJKMEJLB_TypeDefinitionIndex = 83778u;
#pragma pack(push, 1)
class OJBKJKMEJLB : public ::Il2CppObject {
public:
    ::System::Boolean PIPLLENMLIM; // 0x10
    ::System::Boolean BJOBGLGIGGO; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 BOHKGIMLCNH; // 0x14
    ::System::UInt32 KBELPMJNDMB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF96020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCF96030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCF96070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCF960B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF962B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KBDFMOPDIPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBDFMOPDIPD { static constexpr ::std::uintptr_t rva = 0xCF96310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDFMOPDIPD"; using Fn = Fn_KBDFMOPDIPD; };
    ::System::Void KBDFMOPDIPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBKJKMEJLB_KBDFMOPDIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBKJKMEJLB_KBDFMOPDIPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJBKJKMEJLB) == 0x20, "OJBKJKMEJLB size mismatch");
static_assert(offsetof(OJBKJKMEJLB, PIPLLENMLIM) == 0x10, "OJBKJKMEJLB.PIPLLENMLIM offset mismatch");
static_assert(offsetof(OJBKJKMEJLB, BJOBGLGIGGO) == 0x11, "OJBKJKMEJLB.BJOBGLGIGGO offset mismatch");
static_assert(offsetof(OJBKJKMEJLB, BOHKGIMLCNH) == 0x14, "OJBKJKMEJLB.BOHKGIMLCNH offset mismatch");
static_assert(offsetof(OJBKJKMEJLB, KBELPMJNDMB) == 0x18, "OJBKJKMEJLB.KBELPMJNDMB offset mismatch");
UNITYSDK_DIAG_POP
