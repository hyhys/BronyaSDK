#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAKFGMLEDGK_CTOR_OFFSET UNITYSDK_OFFSET(0x17952980)
#define BAKFGMLEDGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17952AA0)
#define BAKFGMLEDGK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17952C00)
#define BAKFGMLEDGK_JPMGFHJMFKG_OFFSET UNITYSDK_OFFSET(0x17953D70)

namespace offsets {
struct BAKFGMLEDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57364u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOJBMHGLOFP = 0x28u;
    static constexpr ::std::size_t kField_HGJLJCFHOIH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17952980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17952AA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17952C00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JPMGFHJMFKG = 0x17953D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAKFGMLEDGK_TypeDefinitionIndex = 57364u;
#pragma pack(push, 1)
class BAKFGMLEDGK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* IOJBMHGLOFP; // 0x28
    ::KFELGAIGHAP* HGJLJCFHOIH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MDJFAJMPODL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17952980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MDJFAJMPODL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKFGMLEDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MDJFAJMPODL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKFGMLEDGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17952AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKFGMLEDGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKFGMLEDGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17952C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKFGMLEDGK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKFGMLEDGK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JPMGFHJMFKG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPMGFHJMFKG { static constexpr ::std::uintptr_t rva = 0x17953D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMGFHJMFKG"; using Fn = Fn_JPMGFHJMFKG; };
    ::System::Boolean JPMGFHJMFKG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKFGMLEDGK_JPMGFHJMFKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKFGMLEDGK_JPMGFHJMFKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAKFGMLEDGK) == 0x38, "BAKFGMLEDGK size mismatch");
static_assert(offsetof(BAKFGMLEDGK, IOJBMHGLOFP) == 0x28, "BAKFGMLEDGK.IOJBMHGLOFP offset mismatch");
static_assert(offsetof(BAKFGMLEDGK, HGJLJCFHOIH) == 0x30, "BAKFGMLEDGK.HGJLJCFHOIH offset mismatch");
UNITYSDK_DIAG_POP
