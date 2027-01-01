#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCHHONJPFDL_CTOR_OFFSET UNITYSDK_OFFSET(0xCE81BA0)
#define OCHHONJPFDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE81CB0)
#define OCHHONJPFDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE81E10)

namespace offsets {
struct OCHHONJPFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57346u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x28u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x30u;
    static constexpr ::std::size_t kField_AAECKGKGJFG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE81BA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE81CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE81E10u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHHONJPFDL_TypeDefinitionIndex = 57346u;
#pragma pack(push, 1)
class OCHHONJPFDL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x28
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x30
    ::Il2CppList<::OILICJACMFA>* AAECKGKGJFG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OMOJEJPCLFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE81BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OMOJEJPCLFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHHONJPFDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OMOJEJPCLFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHHONJPFDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE81CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHHONJPFDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHHONJPFDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE81E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHHONJPFDL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHHONJPFDL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHHONJPFDL) == 0x40, "OCHHONJPFDL size mismatch");
static_assert(offsetof(OCHHONJPFDL, LNMOCNDILJN) == 0x28, "OCHHONJPFDL.LNMOCNDILJN offset mismatch");
static_assert(offsetof(OCHHONJPFDL, CHOOMNGLJHI) == 0x30, "OCHHONJPFDL.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(OCHHONJPFDL, AAECKGKGJFG) == 0x38, "OCHHONJPFDL.AAECKGKGJFG offset mismatch");
UNITYSDK_DIAG_POP
