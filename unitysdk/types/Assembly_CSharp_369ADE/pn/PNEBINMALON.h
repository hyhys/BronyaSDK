#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEBINMALON_CTOR_OFFSET UNITYSDK_OFFSET(0xD493070)
#define PNEBINMALON_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD492AD0)
#define PNEBINMALON_KEMINDDIEMH_OFFSET UNITYSDK_OFFSET(0xD492B40)
#define PNEBINMALON_EBMEEININOL_OFFSET UNITYSDK_OFFSET(0xD492D60)
#define PNEBINMALON_OHLBBCBKLHN_OFFSET UNITYSDK_OFFSET(0xD492EA0)
#define PNEBINMALON_JLENBLILLFB_OFFSET UNITYSDK_OFFSET(0xD492F90)
#define PNEBINMALON_BDGJJKBPDFM_OFFSET UNITYSDK_OFFSET(0xD492FE0)
#define PNEBINMALON_DBIIFCJLKPA_OFFSET UNITYSDK_OFFSET(0xD493030)

namespace offsets {
struct PNEBINMALON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIEMGMJAOBM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD493070u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD492AD0u;
    static constexpr ::std::uintptr_t kRva_KEMINDDIEMH = 0xD492B40u;
    static constexpr ::std::uintptr_t kRva_EBMEEININOL = 0xD492D60u;
    static constexpr ::std::uintptr_t kRva_OHLBBCBKLHN = 0xD492EA0u;
    static constexpr int kSlot_OHLBBCBKLHN = 4;
    static constexpr ::std::uintptr_t kRva_JLENBLILLFB = 0xD492F90u;
    static constexpr int kSlot_JLENBLILLFB = 5;
    static constexpr ::std::uintptr_t kRva_BDGJJKBPDFM = 0xD492FE0u;
    static constexpr int kSlot_BDGJJKBPDFM = 6;
    static constexpr ::std::uintptr_t kRva_DBIIFCJLKPA = 0xD493030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEBINMALON_TypeDefinitionIndex = 68818u;
#pragma pack(push, 1)
class PNEBINMALON : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PNEBINMALON__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::PNEBINMALON__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::Proto::ItemCost*>* FIEMGMJAOBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD493070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD492AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEMINDDIEMH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEMINDDIEMH { static constexpr ::std::uintptr_t rva = 0xD492B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMINDDIEMH"; using Fn = Fn_KEMINDDIEMH; };
    ::System::Void KEMINDDIEMH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_KEMINDDIEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_KEMINDDIEMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBMEEININOL = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBMEEININOL { static constexpr ::std::uintptr_t rva = 0xD492D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMEEININOL"; using Fn = Fn_EBMEEININOL; };
    ::System::UInt32 EBMEEININOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_EBMEEININOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_EBMEEININOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHLBBCBKLHN = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHLBBCBKLHN { static constexpr ::std::uintptr_t rva = 0xD492EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OHLBBCBKLHN"; using Fn = Fn_OHLBBCBKLHN; };
    ::System::UInt32 OHLBBCBKLHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_OHLBBCBKLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_OHLBBCBKLHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OHLBBCBKLHN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLENBLILLFB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JLENBLILLFB { static constexpr ::std::uintptr_t rva = 0xD492F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLENBLILLFB"; using Fn = Fn_JLENBLILLFB; };
    ::System::Void JLENBLILLFB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_JLENBLILLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_JLENBLILLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLENBLILLFB(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BDGJJKBPDFM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BDGJJKBPDFM { static constexpr ::std::uintptr_t rva = 0xD492FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BDGJJKBPDFM"; using Fn = Fn_BDGJJKBPDFM; };
    ::System::Void BDGJJKBPDFM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_BDGJJKBPDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_BDGJJKBPDFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BDGJJKBPDFM(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DBIIFCJLKPA = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DBIIFCJLKPA { static constexpr ::std::uintptr_t rva = 0xD493030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIIFCJLKPA"; using Fn = Fn_DBIIFCJLKPA; };
    ::Il2CppList<::Proto::ItemCost*>* DBIIFCJLKPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEBINMALON_DBIIFCJLKPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEBINMALON_DBIIFCJLKPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNEBINMALON) == 0x18, "PNEBINMALON size mismatch");
static_assert(offsetof(PNEBINMALON, FIEMGMJAOBM) == 0x10, "PNEBINMALON.FIEMGMJAOBM offset mismatch");
UNITYSDK_DIAG_POP
