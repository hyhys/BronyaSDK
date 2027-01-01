#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHHDMKMGNPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84790)
#define EHHDMKMGNPH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA84620)

namespace offsets {
struct EHHDMKMGNPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43640u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJOEHACIIJO = 0x10u;
    static constexpr ::std::size_t kField_AOPGPJBIHPF = 0x18u;
    static constexpr ::std::size_t kField_LGPFAMLMIGD = 0x20u;
    static constexpr ::std::size_t kField_IFFINOBAHLE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84790u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA84620u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHDMKMGNPH_TypeDefinitionIndex = 43640u;
#pragma pack(push, 1)
class EHHDMKMGNPH : public ::Il2CppObject {
public:
    ::Il2CppObject* PJOEHACIIJO; // 0x10
    ::Il2CppObject* AOPGPJBIHPF; // 0x18
    ::Il2CppObject* LGPFAMLMIGD; // 0x20
    ::Il2CppObject* IFFINOBAHLE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDMKMGNPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDMKMGNPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA84620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHDMKMGNPH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHDMKMGNPH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHDMKMGNPH) == 0x30, "EHHDMKMGNPH size mismatch");
static_assert(offsetof(EHHDMKMGNPH, PJOEHACIIJO) == 0x10, "EHHDMKMGNPH.PJOEHACIIJO offset mismatch");
static_assert(offsetof(EHHDMKMGNPH, AOPGPJBIHPF) == 0x18, "EHHDMKMGNPH.AOPGPJBIHPF offset mismatch");
static_assert(offsetof(EHHDMKMGNPH, LGPFAMLMIGD) == 0x20, "EHHDMKMGNPH.LGPFAMLMIGD offset mismatch");
static_assert(offsetof(EHHDMKMGNPH, IFFINOBAHLE) == 0x28, "EHHDMKMGNPH.IFFINOBAHLE offset mismatch");
UNITYSDK_DIAG_POP
