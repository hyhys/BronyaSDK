#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNFGANGGOCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178723C0)
#define HNFGANGGOCJ_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0x178723D0)
#define HNFGANGGOCJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17872410)
#define HNFGANGGOCJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17872460)
#define HNFGANGGOCJ_AODGNFHAPBL_OFFSET UNITYSDK_OFFSET(0x178724B0)
#define HNFGANGGOCJ_KOJFPDHGLFB_OFFSET UNITYSDK_OFFSET(0x17872510)
#define HNFGANGGOCJ_OFMLLDLAOCC_OFFSET UNITYSDK_OFFSET(0x17872550)
#define HNFGANGGOCJ_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0x17872590)

namespace offsets {
struct HNFGANGGOCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66990u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCBIBJGLKPM = 0x10u;
    static constexpr ::std::size_t kField_KHNNFPPOMCL = 0x14u;
    static constexpr ::std::size_t kField_FDDAHBBPDJN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178723C0u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0x178723D0u;
    static constexpr int kSlot_BGOMKDMBLKK = 4;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17872410u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17872460u;
    static constexpr int kSlot_PJPFIHFAHGO = 6;
    static constexpr ::std::uintptr_t kRva_AODGNFHAPBL = 0x178724B0u;
    static constexpr int kSlot_AODGNFHAPBL = 7;
    static constexpr ::std::uintptr_t kRva_KOJFPDHGLFB = 0x17872510u;
    static constexpr int kSlot_KOJFPDHGLFB = 8;
    static constexpr ::std::uintptr_t kRva_OFMLLDLAOCC = 0x17872550u;
    static constexpr int kSlot_OFMLLDLAOCC = 9;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0x17872590u;
    static constexpr int kSlot_NPIIEBDOBAE = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFGANGGOCJ_TypeDefinitionIndex = 66990u;
#pragma pack(push, 1)
class HNFGANGGOCJ : public ::Il2CppObject {
public:
    ::System::Boolean HCBIBJGLKPM; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 KHNNFPPOMCL; // 0x14
    ::System::UInt32 FDDAHBBPDJN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178723C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0x178723D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::Void BGOMKDMBLKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_BGOMKDMBLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_BGOMKDMBLKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BGOMKDMBLKK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17872410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17872460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AODGNFHAPBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AODGNFHAPBL { static constexpr ::std::uintptr_t rva = 0x178724B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AODGNFHAPBL"; using Fn = Fn_AODGNFHAPBL; };
    ::System::Boolean AODGNFHAPBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_AODGNFHAPBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_AODGNFHAPBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AODGNFHAPBL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOJFPDHGLFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KOJFPDHGLFB { static constexpr ::std::uintptr_t rva = 0x17872510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOJFPDHGLFB"; using Fn = Fn_KOJFPDHGLFB; };
    ::System::UInt32 KOJFPDHGLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_KOJFPDHGLFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_KOJFPDHGLFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KOJFPDHGLFB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OFMLLDLAOCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFMLLDLAOCC { static constexpr ::std::uintptr_t rva = 0x17872550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OFMLLDLAOCC"; using Fn = Fn_OFMLLDLAOCC; };
    ::System::Void OFMLLDLAOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_OFMLLDLAOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_OFMLLDLAOCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OFMLLDLAOCC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NPIIEBDOBAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0x17872590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::System::Void NPIIEBDOBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFGANGGOCJ_NPIIEBDOBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFGANGGOCJ_NPIIEBDOBAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPIIEBDOBAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFGANGGOCJ) == 0x20, "HNFGANGGOCJ size mismatch");
static_assert(offsetof(HNFGANGGOCJ, HCBIBJGLKPM) == 0x10, "HNFGANGGOCJ.HCBIBJGLKPM offset mismatch");
static_assert(offsetof(HNFGANGGOCJ, KHNNFPPOMCL) == 0x14, "HNFGANGGOCJ.KHNNFPPOMCL offset mismatch");
static_assert(offsetof(HNFGANGGOCJ, FDDAHBBPDJN) == 0x18, "HNFGANGGOCJ.FDDAHBBPDJN offset mismatch");
UNITYSDK_DIAG_POP
