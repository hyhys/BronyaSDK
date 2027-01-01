#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBMNAMNDCCK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE68B50)
#define OBMNAMNDCCK_ABGIIPCBPNH_OFFSET UNITYSDK_OFFSET(0xCE68AF0)
#define OBMNAMNDCCK_GGBGENILMNA_OFFSET UNITYSDK_OFFSET(0xCE68B00)
#define OBMNAMNDCCK_OHGMOCABAID_OFFSET UNITYSDK_OFFSET(0xCE68C30)
#define OBMNAMNDCCK_PKEDBHLJBMJ_OFFSET UNITYSDK_OFFSET(0xCE68D80)
#define OBMNAMNDCCK_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xCE68DD0)
#define OBMNAMNDCCK_OAKJFIHLFFC_OFFSET UNITYSDK_OFFSET(0xCE68BC0)
#define OBMNAMNDCCK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCE68E20)
#define OBMNAMNDCCK_IJHFDHHGAHI_OFFSET UNITYSDK_OFFSET(0xCE68D30)
#define OBMNAMNDCCK_PABKEMGJJAO_OFFSET UNITYSDK_OFFSET(0xCE68E70)

namespace offsets {
struct OBMNAMNDCCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJGNNOEHHMN = 0x10u;
    static constexpr ::std::size_t kField_DNDNDLODGMH = 0x14u;
    static constexpr ::std::size_t kField_AMBDPONGHKO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE68B50u;
    static constexpr ::std::uintptr_t kRva_ABGIIPCBPNH = 0xCE68AF0u;
    static constexpr ::std::uintptr_t kRva_GGBGENILMNA = 0xCE68B00u;
    static constexpr int kSlot_GGBGENILMNA = 10;
    static constexpr ::std::uintptr_t kRva_OHGMOCABAID = 0xCE68C30u;
    static constexpr int kSlot_OHGMOCABAID = 5;
    static constexpr ::std::uintptr_t kRva_PKEDBHLJBMJ = 0xCE68D80u;
    static constexpr int kSlot_PKEDBHLJBMJ = 6;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xCE68DD0u;
    static constexpr int kSlot_FFHNOMIDEDE = 7;
    static constexpr ::std::uintptr_t kRva_OAKJFIHLFFC = 0xCE68BC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCE68E20u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_IJHFDHHGAHI = 0xCE68D30u;
    static constexpr int kSlot_IJHFDHHGAHI = 8;
    static constexpr ::std::uintptr_t kRva_PABKEMGJJAO = 0xCE68E70u;
    static constexpr int kSlot_PABKEMGJJAO = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBMNAMNDCCK_TypeDefinitionIndex = 51342u;
#pragma pack(push, 1)
class OBMNAMNDCCK : public ::Il2CppObject {
public:
    ::System::Single MJGNNOEHHMN; // 0x10
    ::System::Single DNDNDLODGMH; // 0x14
    ::System::Single AMBDPONGHKO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE68B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABGIIPCBPNH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ABGIIPCBPNH { static constexpr ::std::uintptr_t rva = 0xCE68AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGIIPCBPNH"; using Fn = Fn_ABGIIPCBPNH; };
    ::System::Single ABGIIPCBPNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_ABGIIPCBPNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_ABGIIPCBPNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBGENILMNA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GGBGENILMNA { static constexpr ::std::uintptr_t rva = 0xCE68B00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GGBGENILMNA"; using Fn = Fn_GGBGENILMNA; };
    ::System::Single GGBGENILMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_GGBGENILMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_GGBGENILMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GGBGENILMNA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OHGMOCABAID = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OHGMOCABAID { static constexpr ::std::uintptr_t rva = 0xCE68C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHGMOCABAID"; using Fn = Fn_OHGMOCABAID; };
    ::System::Single OHGMOCABAID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_OHGMOCABAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_OHGMOCABAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OHGMOCABAID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PKEDBHLJBMJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PKEDBHLJBMJ { static constexpr ::std::uintptr_t rva = 0xCE68D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKEDBHLJBMJ"; using Fn = Fn_PKEDBHLJBMJ; };
    ::System::Single PKEDBHLJBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_PKEDBHLJBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_PKEDBHLJBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PKEDBHLJBMJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xCE68DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OAKJFIHLFFC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OAKJFIHLFFC { static constexpr ::std::uintptr_t rva = 0xCE68BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKJFIHLFFC"; using Fn = Fn_OAKJFIHLFFC; };
    ::System::Void OAKJFIHLFFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_OAKJFIHLFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_OAKJFIHLFFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCE68E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IJHFDHHGAHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJHFDHHGAHI { static constexpr ::std::uintptr_t rva = 0xCE68D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IJHFDHHGAHI"; using Fn = Fn_IJHFDHHGAHI; };
    ::System::Boolean IJHFDHHGAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_IJHFDHHGAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_IJHFDHHGAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJHFDHHGAHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PABKEMGJJAO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PABKEMGJJAO { static constexpr ::std::uintptr_t rva = 0xCE68E70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PABKEMGJJAO"; using Fn = Fn_PABKEMGJJAO; };
    ::System::Void PABKEMGJJAO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBMNAMNDCCK_PABKEMGJJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBMNAMNDCCK_PABKEMGJJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PABKEMGJJAO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBMNAMNDCCK) == 0x20, "OBMNAMNDCCK size mismatch");
static_assert(offsetof(OBMNAMNDCCK, MJGNNOEHHMN) == 0x10, "OBMNAMNDCCK.MJGNNOEHHMN offset mismatch");
static_assert(offsetof(OBMNAMNDCCK, DNDNDLODGMH) == 0x14, "OBMNAMNDCCK.DNDNDLODGMH offset mismatch");
static_assert(offsetof(OBMNAMNDCCK, AMBDPONGHKO) == 0x18, "OBMNAMNDCCK.AMBDPONGHKO offset mismatch");
UNITYSDK_DIAG_POP
