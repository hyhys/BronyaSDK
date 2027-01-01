#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEFPOJBKFFF_CTOR_OFFSET UNITYSDK_OFFSET(0x177027B0)
#define HEFPOJBKFFF_EKMPMMLBNEL_OFFSET UNITYSDK_OFFSET(0x17702800)

namespace offsets {
struct HEFPOJBKFFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEAFBINELO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177027B0u;
    static constexpr ::std::uintptr_t kRva_EKMPMMLBNEL = 0x17702800u;
    static constexpr int kSlot_EKMPMMLBNEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEFPOJBKFFF_TypeDefinitionIndex = 65153u;
#pragma pack(push, 1)
class HEFPOJBKFFF : public ::Il2CppObject {
public:
    ::APGJODNAGHB* PEEAFBINELO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APGJODNAGHB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177027B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APGJODNAGHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFPOJBKFFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGJODNAGHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFPOJBKFFF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKMPMMLBNEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EKMPMMLBNEL { static constexpr ::std::uintptr_t rva = 0x17702800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EKMPMMLBNEL"; using Fn = Fn_EKMPMMLBNEL; };
    ::System::Single EKMPMMLBNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFPOJBKFFF_EKMPMMLBNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFPOJBKFFF_EKMPMMLBNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EKMPMMLBNEL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEFPOJBKFFF) == 0x18, "HEFPOJBKFFF size mismatch");
static_assert(offsetof(HEFPOJBKFFF, PEEAFBINELO) == 0x10, "HEFPOJBKFFF.PEEAFBINELO offset mismatch");
UNITYSDK_DIAG_POP
