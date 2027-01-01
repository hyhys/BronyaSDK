#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOHBPAKJGCK_CTOR_OFFSET UNITYSDK_OFFSET(0xD141F30)
#define BOHBPAKJGCK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD141E80)

namespace offsets {
struct BOHBPAKJGCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x10u;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x18u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD141F30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD141E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOHBPAKJGCK_TypeDefinitionIndex = 84090u;
#pragma pack(push, 1)
class BOHBPAKJGCK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* JJJNPLOLJGE; // 0x10
    ::System::Boolean DHHGLHOOCMA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 NJGKCPOOHDM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD141F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOHBPAKJGCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOHBPAKJGCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BOHBPAKJGCK* (*)(::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD141E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BOHBPAKJGCK* BPLPBPMEODA(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOHBPAKJGCK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOHBPAKJGCK* (*)(::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOHBPAKJGCK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOHBPAKJGCK) == 0x20, "BOHBPAKJGCK size mismatch");
static_assert(offsetof(BOHBPAKJGCK, JJJNPLOLJGE) == 0x10, "BOHBPAKJGCK.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(BOHBPAKJGCK, DHHGLHOOCMA) == 0x18, "BOHBPAKJGCK.DHHGLHOOCMA offset mismatch");
static_assert(offsetof(BOHBPAKJGCK, NJGKCPOOHDM) == 0x1C, "BOHBPAKJGCK.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
