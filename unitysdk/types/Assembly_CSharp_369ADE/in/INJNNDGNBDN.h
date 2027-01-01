#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INJNNDGNBDN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEADBB0)
#define INJNNDGNBDN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBEADBC0)
#define INJNNDGNBDN_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xBEADE50)

namespace offsets {
struct INJNNDGNBDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66790u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEBLFPNBHFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEADBB0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xBEADBC0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xBEADE50u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INJNNDGNBDN_TypeDefinitionIndex = 66790u;
#pragma pack(push, 1)
class INJNNDGNBDN : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* NEBLFPNBHFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEADBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJNNDGNBDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJNNDGNBDN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xBEADBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppObject* KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJNNDGNBDN_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJNNDGNBDN_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xBEADE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJNNDGNBDN_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJNNDGNBDN_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INJNNDGNBDN) == 0x18, "INJNNDGNBDN size mismatch");
static_assert(offsetof(INJNNDGNBDN, NEBLFPNBHFL) == 0x10, "INJNNDGNBDN.NEBLFPNBHFL offset mismatch");
UNITYSDK_DIAG_POP
