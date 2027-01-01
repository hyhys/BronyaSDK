#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBGCEENEKND.h"

#define DDPFPHOOCLN_CTOR_OFFSET UNITYSDK_OFFSET(0xFB7FA30)
#define DDPFPHOOCLN_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB7F9E0)

namespace offsets {
struct DDPFPHOOCLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73012u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNOOHPDGPEA = 0x10u;
    static constexpr ::std::size_t kField_CPOAKCIODHA = 0x18u;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x20u;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB7FA30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB7F9E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDPFPHOOCLN_TypeDefinitionIndex = 73012u;
#pragma pack(push, 1)
class DDPFPHOOCLN : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* HNOOHPDGPEA; // 0x10
    ::JNPKHNPNMFC* CPOAKCIODHA; // 0x18
    ::System::Int32 BJIOBCHFCAA; // 0x20
    ::FBGCEENEKND MJMEEOIEMMM; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB7FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDPFPHOOCLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDPFPHOOCLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB7F9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDPFPHOOCLN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDPFPHOOCLN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDPFPHOOCLN) == 0x38, "DDPFPHOOCLN size mismatch");
static_assert(offsetof(DDPFPHOOCLN, HNOOHPDGPEA) == 0x10, "DDPFPHOOCLN.HNOOHPDGPEA offset mismatch");
static_assert(offsetof(DDPFPHOOCLN, CPOAKCIODHA) == 0x18, "DDPFPHOOCLN.CPOAKCIODHA offset mismatch");
static_assert(offsetof(DDPFPHOOCLN, BJIOBCHFCAA) == 0x20, "DDPFPHOOCLN.BJIOBCHFCAA offset mismatch");
static_assert(offsetof(DDPFPHOOCLN, MJMEEOIEMMM) == 0x24, "DDPFPHOOCLN.MJMEEOIEMMM offset mismatch");
UNITYSDK_DIAG_POP
