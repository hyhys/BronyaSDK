#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define PCGOOGBNGCB_CTOR_OFFSET UNITYSDK_OFFSET(0xD115AC0)
#define PCGOOGBNGCB_AOAPENOMDGP_OFFSET UNITYSDK_OFFSET(0xD115AD0)
#define PCGOOGBNGCB_FGMGPEPOJGK_OFFSET UNITYSDK_OFFSET(0xD115E90)
#define PCGOOGBNGCB_GPHJENMPJEA_OFFSET UNITYSDK_OFFSET(0xD115B20)
#define PCGOOGBNGCB_NOALONLDJKG_OFFSET UNITYSDK_OFFSET(0xD115F00)

namespace offsets {
struct PCGOOGBNGCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBKMFHFDNOJ = 0x10u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD115AC0u;
    static constexpr ::std::uintptr_t kRva_AOAPENOMDGP = 0xD115AD0u;
    static constexpr int kSlot_AOAPENOMDGP = 4;
    static constexpr ::std::uintptr_t kRva_FGMGPEPOJGK = 0xD115E90u;
    static constexpr int kSlot_FGMGPEPOJGK = 5;
    static constexpr ::std::uintptr_t kRva_GPHJENMPJEA = 0xD115B20u;
    static constexpr ::std::uintptr_t kRva_NOALONLDJKG = 0xD115F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCGOOGBNGCB_TypeDefinitionIndex = 78267u;
#pragma pack(push, 1)
class PCGOOGBNGCB : public ::Il2CppObject {
public:
    ::HJEGNHEENDL* NBKMFHFDNOJ; // 0x10
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFOAFCPMFCA*, ::HJEGNHEENDL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD115AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFOAFCPMFCA* a1, ::HJEGNHEENDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGOOGBNGCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFOAFCPMFCA*, ::HJEGNHEENDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGOOGBNGCB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOAPENOMDGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOAPENOMDGP { static constexpr ::std::uintptr_t rva = 0xD115AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AOAPENOMDGP"; using Fn = Fn_AOAPENOMDGP; };
    ::System::Boolean AOAPENOMDGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGOOGBNGCB_AOAPENOMDGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGOOGBNGCB_AOAPENOMDGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AOAPENOMDGP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FGMGPEPOJGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGMGPEPOJGK { static constexpr ::std::uintptr_t rva = 0xD115E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FGMGPEPOJGK"; using Fn = Fn_FGMGPEPOJGK; };
    ::System::Boolean FGMGPEPOJGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGOOGBNGCB_FGMGPEPOJGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGOOGBNGCB_FGMGPEPOJGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FGMGPEPOJGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GPHJENMPJEA = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GPHJENMPJEA { static constexpr ::std::uintptr_t rva = 0xD115B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHJENMPJEA"; using Fn = Fn_GPHJENMPJEA; };
    ::System::Boolean GPHJENMPJEA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGOOGBNGCB_GPHJENMPJEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGOOGBNGCB_GPHJENMPJEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOALONLDJKG = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_NOALONLDJKG { static constexpr ::std::uintptr_t rva = 0xD115F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOALONLDJKG"; using Fn = Fn_NOALONLDJKG; };
    ::System::Boolean NOALONLDJKG(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGOOGBNGCB_NOALONLDJKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGOOGBNGCB_NOALONLDJKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCGOOGBNGCB) == 0x20, "PCGOOGBNGCB size mismatch");
static_assert(offsetof(PCGOOGBNGCB, NBKMFHFDNOJ) == 0x10, "PCGOOGBNGCB.NBKMFHFDNOJ offset mismatch");
static_assert(offsetof(PCGOOGBNGCB, GCFHKJJNIFH) == 0x18, "PCGOOGBNGCB.GCFHKJJNIFH offset mismatch");
UNITYSDK_DIAG_POP
