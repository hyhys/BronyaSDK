#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKAKGEHMEGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E608180)

namespace offsets {
struct GKAKGEHMEGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FECDAFJNJDK = 0x10u;
    static constexpr ::std::size_t kField_LLHGINIFMLL = 0x14u;
    static constexpr ::std::size_t kField_ADFAKNJIAPJ = 0x18u;
    static constexpr ::std::size_t kField_PHJOMOGJHIF = 0x1Cu;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x20u;
    static constexpr ::std::size_t kField_JGLNCOJIIHA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E608180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKAKGEHMEGK_TypeDefinitionIndex = 38027u;
#pragma pack(push, 1)
class GKAKGEHMEGK : public ::Il2CppObject {
public:
    ::System::UInt32 FECDAFJNJDK; // 0x10
    ::System::Int32 LLHGINIFMLL; // 0x14
    ::System::UInt32 ADFAKNJIAPJ; // 0x18
    ::System::Int32 PHJOMOGJHIF; // 0x1C
    ::System::Int32 IMKHIDEBGEB; // 0x20
    ::System::Int32 JGLNCOJIIHA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E608180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKAKGEHMEGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKAKGEHMEGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKAKGEHMEGK) == 0x28, "GKAKGEHMEGK size mismatch");
static_assert(offsetof(GKAKGEHMEGK, FECDAFJNJDK) == 0x10, "GKAKGEHMEGK.FECDAFJNJDK offset mismatch");
static_assert(offsetof(GKAKGEHMEGK, LLHGINIFMLL) == 0x14, "GKAKGEHMEGK.LLHGINIFMLL offset mismatch");
static_assert(offsetof(GKAKGEHMEGK, ADFAKNJIAPJ) == 0x18, "GKAKGEHMEGK.ADFAKNJIAPJ offset mismatch");
static_assert(offsetof(GKAKGEHMEGK, PHJOMOGJHIF) == 0x1C, "GKAKGEHMEGK.PHJOMOGJHIF offset mismatch");
static_assert(offsetof(GKAKGEHMEGK, IMKHIDEBGEB) == 0x20, "GKAKGEHMEGK.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(GKAKGEHMEGK, JGLNCOJIIHA) == 0x24, "GKAKGEHMEGK.JGLNCOJIIHA offset mismatch");
UNITYSDK_DIAG_POP
