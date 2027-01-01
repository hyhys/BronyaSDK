#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABEFJLPKBPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9ED10)
#define ABEFJLPKBPG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBA9ED20)
#define ABEFJLPKBPG_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xBA9F000)

namespace offsets {
struct ABEFJLPKBPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNAOLDABNBB = 0x10u;
    static constexpr ::std::size_t kField_ANCPEILJFCB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9ED10u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xBA9ED20u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xBA9F000u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABEFJLPKBPG_TypeDefinitionIndex = 66776u;
#pragma pack(push, 1)
class ABEFJLPKBPG : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* GNAOLDABNBB; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ANCPEILJFCB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::MCDOIAPPMBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEFJLPKBPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEFJLPKBPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xBA9ED20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEFJLPKBPG_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEFJLPKBPG_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xBA9F000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABEFJLPKBPG_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABEFJLPKBPG_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABEFJLPKBPG) == 0x20, "ABEFJLPKBPG size mismatch");
static_assert(offsetof(ABEFJLPKBPG, GNAOLDABNBB) == 0x10, "ABEFJLPKBPG.GNAOLDABNBB offset mismatch");
static_assert(offsetof(ABEFJLPKBPG, ANCPEILJFCB) == 0x18, "ABEFJLPKBPG.ANCPEILJFCB offset mismatch");
UNITYSDK_DIAG_POP
