#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define IJLDKKNADJF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE09CE0)
#define IJLDKKNADJF_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xBE09D60)

namespace offsets {
struct IJLDKKNADJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x10u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE09CE0u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xBE09D60u;
    static constexpr int kSlot_BGOMKDMBLKK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLDKKNADJF_TypeDefinitionIndex = 51657u;
#pragma pack(push, 1)
class IJLDKKNADJF : public ::Il2CppObject {
public:
    ::Il2CppObject* GEJIJFFILEB; // 0x10
    ::Il2CppObject* KJMDDAHEODL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE09CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLDKKNADJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLDKKNADJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::PNDPEGGBAIM* (*)(void*, ::BDLLMBMMMJG, ::KOBADEHAFCH*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xBE09D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::PNDPEGGBAIM* BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLDKKNADJF_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, ::BDLLMBMMMJG, ::KOBADEHAFCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLDKKNADJF_BGOMKDMBLKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PNDPEGGBAIM* CallVirtual_BGOMKDMBLKK(::BDLLMBMMMJG a1, ::KOBADEHAFCH* a2) {
        return ::unitysdk::invoke_virtual<::PNDPEGGBAIM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLDKKNADJF) == 0x20, "IJLDKKNADJF size mismatch");
static_assert(offsetof(IJLDKKNADJF, GEJIJFFILEB) == 0x10, "IJLDKKNADJF.GEJIJFFILEB offset mismatch");
static_assert(offsetof(IJLDKKNADJF, KJMDDAHEODL) == 0x18, "IJLDKKNADJF.KJMDDAHEODL offset mismatch");
UNITYSDK_DIAG_POP
