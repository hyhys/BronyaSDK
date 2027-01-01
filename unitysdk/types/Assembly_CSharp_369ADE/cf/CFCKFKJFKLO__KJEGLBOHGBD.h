#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFCKFKJFKLO_KJEGLBOHGBD_CTOR_OFFSET UNITYSDK_OFFSET(0xDD76320)
#define CFCKFKJFKLO_KJEGLBOHGBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD76330)

namespace offsets {
struct CFCKFKJFKLO__KJEGLBOHGBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84253u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALOLGLHFDC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD76320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD76330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCKFKJFKLO__KJEGLBOHGBD_TypeDefinitionIndex = 84253u;
#pragma pack(push, 1)
class CFCKFKJFKLO__KJEGLBOHGBD : public ::Il2CppObject {
public:
    ::ALAOCJKOBCN__OEDEMGMOBOP* NALOLGLHFDC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALAOCJKOBCN__OEDEMGMOBOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD76320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALAOCJKOBCN__OEDEMGMOBOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_KJEGLBOHGBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN__OEDEMGMOBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_KJEGLBOHGBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CFCKFKJFKLO* (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD76330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CFCKFKJFKLO* BPLPBPMEODA(::POIONNNNCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_KJEGLBOHGBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFCKFKJFKLO* (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_KJEGLBOHGBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCKFKJFKLO__KJEGLBOHGBD) == 0x18, "CFCKFKJFKLO__KJEGLBOHGBD size mismatch");
static_assert(offsetof(CFCKFKJFKLO__KJEGLBOHGBD, NALOLGLHFDC) == 0x10, "CFCKFKJFKLO__KJEGLBOHGBD.NALOLGLHFDC offset mismatch");
UNITYSDK_DIAG_POP
