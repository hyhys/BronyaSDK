#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDLNHBJAIPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1742C0C0)
#define GDLNHBJAIPO_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0x1742C0D0)
#define GDLNHBJAIPO_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0x1742C190)
#define GDLNHBJAIPO_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0x1742C250)

namespace offsets {
struct GDLNHBJAIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOJNEAEIHAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742C0C0u;
    static constexpr ::std::uintptr_t kRva_JNACBACPDEM = 0x1742C0D0u;
    static constexpr int kSlot_JNACBACPDEM = 4;
    static constexpr ::std::uintptr_t kRva_CGHBELIKMGJ = 0x1742C190u;
    static constexpr int kSlot_CGHBELIKMGJ = 5;
    static constexpr ::std::uintptr_t kRva_IDBHAGEDEIP = 0x1742C250u;
    static constexpr int kSlot_IDBHAGEDEIP = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLNHBJAIPO_TypeDefinitionIndex = 67120u;
#pragma pack(push, 1)
class GDLNHBJAIPO : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusDropData* MOJNEAEIHAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLNHBJAIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLNHBJAIPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNACBACPDEM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNACBACPDEM { static constexpr ::std::uintptr_t rva = 0x1742C0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JNACBACPDEM"; using Fn = Fn_JNACBACPDEM; };
    ::System::String* JNACBACPDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLNHBJAIPO_JNACBACPDEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLNHBJAIPO_JNACBACPDEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JNACBACPDEM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CGHBELIKMGJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHBELIKMGJ { static constexpr ::std::uintptr_t rva = 0x1742C190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGHBELIKMGJ"; using Fn = Fn_CGHBELIKMGJ; };
    ::System::String* CGHBELIKMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLNHBJAIPO_CGHBELIKMGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLNHBJAIPO_CGHBELIKMGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CGHBELIKMGJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IDBHAGEDEIP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDBHAGEDEIP { static constexpr ::std::uintptr_t rva = 0x1742C250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IDBHAGEDEIP"; using Fn = Fn_IDBHAGEDEIP; };
    ::System::String* IDBHAGEDEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLNHBJAIPO_IDBHAGEDEIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLNHBJAIPO_IDBHAGEDEIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IDBHAGEDEIP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLNHBJAIPO) == 0x18, "GDLNHBJAIPO size mismatch");
static_assert(offsetof(GDLNHBJAIPO, MOJNEAEIHAB) == 0x10, "GDLNHBJAIPO.MOJNEAEIHAB offset mismatch");
UNITYSDK_DIAG_POP
