#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBDPFOOAKBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE51C80)
#define OBDPFOOAKBC_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xCE51C90)
#define OBDPFOOAKBC_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCE51CD0)
#define OBDPFOOAKBC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCE51D10)
#define OBDPFOOAKBC_AODGNFHAPBL_OFFSET UNITYSDK_OFFSET(0xCE51D60)
#define OBDPFOOAKBC_KOJFPDHGLFB_OFFSET UNITYSDK_OFFSET(0xCE51DC0)
#define OBDPFOOAKBC_OFMLLDLAOCC_OFFSET UNITYSDK_OFFSET(0xCE51E00)
#define OBDPFOOAKBC_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0xCE51E40)

namespace offsets {
struct OBDPFOOAKBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66995u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDDAHBBPDJN = 0x10u;
    static constexpr ::std::size_t kField_POBCBCKMGCE = 0x14u;
    static constexpr ::std::size_t kField_HCBIBJGLKPM = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE51C80u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xCE51C90u;
    static constexpr int kSlot_BGOMKDMBLKK = 4;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCE51CD0u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCE51D10u;
    static constexpr int kSlot_PJPFIHFAHGO = 6;
    static constexpr ::std::uintptr_t kRva_AODGNFHAPBL = 0xCE51D60u;
    static constexpr int kSlot_AODGNFHAPBL = 7;
    static constexpr ::std::uintptr_t kRva_KOJFPDHGLFB = 0xCE51DC0u;
    static constexpr int kSlot_KOJFPDHGLFB = 8;
    static constexpr ::std::uintptr_t kRva_OFMLLDLAOCC = 0xCE51E00u;
    static constexpr int kSlot_OFMLLDLAOCC = 9;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0xCE51E40u;
    static constexpr int kSlot_NPIIEBDOBAE = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBDPFOOAKBC_TypeDefinitionIndex = 66995u;
#pragma pack(push, 1)
class OBDPFOOAKBC : public ::Il2CppObject {
public:
    ::System::UInt32 FDDAHBBPDJN; // 0x10
    ::System::Boolean POBCBCKMGCE; // 0x14
    ::System::Boolean HCBIBJGLKPM; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE51C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xCE51C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::Void BGOMKDMBLKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_BGOMKDMBLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_BGOMKDMBLKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BGOMKDMBLKK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCE51CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCE51D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AODGNFHAPBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AODGNFHAPBL { static constexpr ::std::uintptr_t rva = 0xCE51D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AODGNFHAPBL"; using Fn = Fn_AODGNFHAPBL; };
    ::System::Boolean AODGNFHAPBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_AODGNFHAPBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_AODGNFHAPBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AODGNFHAPBL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOJFPDHGLFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KOJFPDHGLFB { static constexpr ::std::uintptr_t rva = 0xCE51DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOJFPDHGLFB"; using Fn = Fn_KOJFPDHGLFB; };
    ::System::UInt32 KOJFPDHGLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_KOJFPDHGLFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_KOJFPDHGLFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KOJFPDHGLFB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OFMLLDLAOCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFMLLDLAOCC { static constexpr ::std::uintptr_t rva = 0xCE51E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OFMLLDLAOCC"; using Fn = Fn_OFMLLDLAOCC; };
    ::System::Void OFMLLDLAOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_OFMLLDLAOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_OFMLLDLAOCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OFMLLDLAOCC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NPIIEBDOBAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0xCE51E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::System::Void NPIIEBDOBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDPFOOAKBC_NPIIEBDOBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDPFOOAKBC_NPIIEBDOBAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPIIEBDOBAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBDPFOOAKBC) == 0x18, "OBDPFOOAKBC size mismatch");
static_assert(offsetof(OBDPFOOAKBC, FDDAHBBPDJN) == 0x10, "OBDPFOOAKBC.FDDAHBBPDJN offset mismatch");
static_assert(offsetof(OBDPFOOAKBC, POBCBCKMGCE) == 0x14, "OBDPFOOAKBC.POBCBCKMGCE offset mismatch");
static_assert(offsetof(OBDPFOOAKBC, HCBIBJGLKPM) == 0x15, "OBDPFOOAKBC.HCBIBJGLKPM offset mismatch");
UNITYSDK_DIAG_POP
