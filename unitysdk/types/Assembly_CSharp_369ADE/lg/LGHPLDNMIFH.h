#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGHPLDNMIFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC68C9D0)
#define LGHPLDNMIFH_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC68C9E0)
#define LGHPLDNMIFH_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC68CEC0)

namespace offsets {
struct LGHPLDNMIFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66786u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NILKGICLHGA = 0x10u;
    static constexpr ::std::size_t kField_HOFOBIDIBEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68C9D0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC68C9E0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC68CEC0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGHPLDNMIFH_TypeDefinitionIndex = 66786u;
#pragma pack(push, 1)
class LGHPLDNMIFH : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* NILKGICLHGA; // 0x10
    ::MCDOIAPPMBF* HOFOBIDIBEI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, ::MCDOIAPPMBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPLDNMIFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPLDNMIFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC68C9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppObject* KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPLDNMIFH_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPLDNMIFH_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC68CEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHPLDNMIFH_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHPLDNMIFH_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGHPLDNMIFH) == 0x20, "LGHPLDNMIFH size mismatch");
static_assert(offsetof(LGHPLDNMIFH, NILKGICLHGA) == 0x10, "LGHPLDNMIFH.NILKGICLHGA offset mismatch");
static_assert(offsetof(LGHPLDNMIFH, HOFOBIDIBEI) == 0x18, "LGHPLDNMIFH.HOFOBIDIBEI offset mismatch");
UNITYSDK_DIAG_POP
