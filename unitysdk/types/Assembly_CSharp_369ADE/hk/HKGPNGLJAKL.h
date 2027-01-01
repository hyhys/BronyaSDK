#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKGPNGLJAKL_CTOR_OFFSET UNITYSDK_OFFSET(0x17814210)
#define HKGPNGLJAKL_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x17814520)
#define HKGPNGLJAKL_FILTER_OFFSET UNITYSDK_OFFSET(0x17814790)
#define HKGPNGLJAKL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x178148B0)
#define HKGPNGLJAKL_ALDIKBDNFFE_OFFSET UNITYSDK_OFFSET(0x17814C30)

namespace offsets {
struct HKGPNGLJAKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81581u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEKBEEHKPC = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17814210u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x17814520u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x17814790u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x178148B0u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_ALDIKBDNFFE = 0x17814C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKGPNGLJAKL_TypeDefinitionIndex = 81581u;
#pragma pack(push, 1)
class HKGPNGLJAKL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppDictionary<::RPG::Client::LittleGame::ComicDessert::ClickBehaviour, ::DGGKHIDCGIE*>* LGEKBEEHKPC; // 0x28
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x30
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17814210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGPNGLJAKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGPNGLJAKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x17814520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGPNGLJAKL_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGPNGLJAKL_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x17814790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGPNGLJAKL_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGPNGLJAKL_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x178148B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::LPHINGPIEAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGPNGLJAKL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGPNGLJAKL_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::LPHINGPIEAJ*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ALDIKBDNFFE = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_ALDIKBDNFFE { static constexpr ::std::uintptr_t rva = 0x17814C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDIKBDNFFE"; using Fn = Fn_ALDIKBDNFFE; };
    ::System::Boolean ALDIKBDNFFE(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKGPNGLJAKL_ALDIKBDNFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKGPNGLJAKL_ALDIKBDNFFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKGPNGLJAKL) == 0x40, "HKGPNGLJAKL size mismatch");
static_assert(offsetof(HKGPNGLJAKL, LGEKBEEHKPC) == 0x28, "HKGPNGLJAKL.LGEKBEEHKPC offset mismatch");
static_assert(offsetof(HKGPNGLJAKL, PDENFEFCAGN) == 0x30, "HKGPNGLJAKL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HKGPNGLJAKL, EEFMDEHLLFI) == 0x38, "HKGPNGLJAKL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
