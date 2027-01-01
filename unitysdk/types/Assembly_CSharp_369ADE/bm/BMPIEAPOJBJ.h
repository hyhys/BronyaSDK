#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNDBPCIHPGL.h"

#define BMPIEAPOJBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE32960)
#define BMPIEAPOJBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE32830)

namespace offsets {
struct BMPIEAPOJBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63601u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE32960u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE32830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMPIEAPOJBJ_TypeDefinitionIndex = 63601u;
#pragma pack(push, 1)
class BMPIEAPOJBJ : public ::BNDBPCIHPGL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE32960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPIEAPOJBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPIEAPOJBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMPIEAPOJBJ* (*)(::RPG::Client::WorkGroupType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE32830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BMPIEAPOJBJ* BPLPBPMEODA(::RPG::Client::WorkGroupType a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPIEAPOJBJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPIEAPOJBJ* (*)(::RPG::Client::WorkGroupType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPIEAPOJBJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMPIEAPOJBJ) == 0x60, "BMPIEAPOJBJ size mismatch");
UNITYSDK_DIAG_POP
