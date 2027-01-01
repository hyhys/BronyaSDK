#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define KMGPBHOKFKI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A61F0)
#define KMGPBHOKFKI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC4A6200)
#define KMGPBHOKFKI_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xC4A66F0)

namespace offsets {
struct KMGPBHOKFKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62803u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOJDPGIIDIC = 0x18u;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A61F0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC4A6200u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xC4A66F0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGPBHOKFKI_TypeDefinitionIndex = 62803u;
#pragma pack(push, 1)
class KMGPBHOKFKI : public ::EFNJLACKEDH {
public:
    ::KBKPHGAKHOG* IOJDPGIIDIC; // 0x18
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::KBKPHGAKHOG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, ::KBKPHGAKHOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGPBHOKFKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::KBKPHGAKHOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGPBHOKFKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC4A6200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGPBHOKFKI_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGPBHOKFKI_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xC4A66F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGPBHOKFKI_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGPBHOKFKI_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGPBHOKFKI) == 0x28, "KMGPBHOKFKI size mismatch");
static_assert(offsetof(KMGPBHOKFKI, IOJDPGIIDIC) == 0x18, "KMGPBHOKFKI.IOJDPGIIDIC offset mismatch");
static_assert(offsetof(KMGPBHOKFKI, NOKJFPPOHKM) == 0x20, "KMGPBHOKFKI.NOKJFPPOHKM offset mismatch");
UNITYSDK_DIAG_POP
