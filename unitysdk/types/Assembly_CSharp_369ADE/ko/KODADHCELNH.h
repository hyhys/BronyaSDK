#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KODADHCELNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F4CD0)
#define KODADHCELNH_NBIELHICJKE_OFFSET UNITYSDK_OFFSET(0xC4F4E20)
#define KODADHCELNH_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC4F4FD0)
#define KODADHCELNH_EBBAIDKDIFG_OFFSET UNITYSDK_OFFSET(0xC4F4EF0)
#define KODADHCELNH_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xC4F5010)
#define KODADHCELNH_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xC4F5070)
#define KODADHCELNH_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xC4F5130)
#define KODADHCELNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4F5180)

namespace offsets {
struct KODADHCELNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79024u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_JJPHCKDMDKN = 0x18u;
    static constexpr ::std::size_t kField_KGPPNBLDECM = 0x1Cu;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F4CD0u;
    static constexpr ::std::uintptr_t kRva_NBIELHICJKE = 0xC4F4E20u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xC4F4FD0u;
    static constexpr ::std::uintptr_t kRva_EBBAIDKDIFG = 0xC4F4EF0u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xC4F5010u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xC4F5070u;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xC4F5130u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4F5180u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KODADHCELNH_TypeDefinitionIndex = 79024u;
#pragma pack(push, 1)
class KODADHCELNH : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::UInt32 JJPHCKDMDKN; // 0x18
    ::System::UInt32 KGPPNBLDECM; // 0x1C
    ::System::Boolean AFLGDFPEMNP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBIELHICJKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NBIELHICJKE { static constexpr ::std::uintptr_t rva = 0xC4F4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIELHICJKE"; using Fn = Fn_NBIELHICJKE; };
    ::System::Void NBIELHICJKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_NBIELHICJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_NBIELHICJKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xC4F4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBBAIDKDIFG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EBBAIDKDIFG { static constexpr ::std::uintptr_t rva = 0xC4F4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBAIDKDIFG"; using Fn = Fn_EBBAIDKDIFG; };
    ::System::UInt32 EBBAIDKDIFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_EBBAIDKDIFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_EBBAIDKDIFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xC4F5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xC4F5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xC4F5130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4F5180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODADHCELNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODADHCELNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KODADHCELNH) == 0x28, "KODADHCELNH size mismatch");
static_assert(offsetof(KODADHCELNH, LIOAPMDFLPL) == 0x10, "KODADHCELNH.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(KODADHCELNH, JJPHCKDMDKN) == 0x18, "KODADHCELNH.JJPHCKDMDKN offset mismatch");
static_assert(offsetof(KODADHCELNH, KGPPNBLDECM) == 0x1C, "KODADHCELNH.KGPPNBLDECM offset mismatch");
static_assert(offsetof(KODADHCELNH, AFLGDFPEMNP) == 0x20, "KODADHCELNH.AFLGDFPEMNP offset mismatch");
UNITYSDK_DIAG_POP
