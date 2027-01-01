#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define OLDFFAGDODF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF7A00)
#define OLDFFAGDODF_GET_TAG_OFFSET UNITYSDK_OFFSET(0xCFF65D0)
#define OLDFFAGDODF_COMPILE_OFFSET UNITYSDK_OFFSET(0xCFF6640)
#define OLDFFAGDODF_NJIBMEAFLGM_OFFSET UNITYSDK_OFFSET(0xCFF6FC0)
#define OLDFFAGDODF_KGJGHKHLIHA_OFFSET UNITYSDK_OFFSET(0xCFF7760)
#define OLDFFAGDODF_IGPNOGINEFD_OFFSET UNITYSDK_OFFSET(0xCFF7940)

namespace offsets {
struct OLDFFAGDODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68244u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x18u;
    static constexpr ::std::size_t kField_GAJHLFGLCCK = 0x20u;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF7A00u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xCFF65D0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0xCFF6640u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_NJIBMEAFLGM = 0xCFF6FC0u;
    static constexpr ::std::uintptr_t kRva_KGJGHKHLIHA = 0xCFF7760u;
    static constexpr ::std::uintptr_t kRva_IGPNOGINEFD = 0xCFF7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLDFFAGDODF_TypeDefinitionIndex = 68244u;
#pragma pack(push, 1)
class OLDFFAGDODF : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c = ::OLDFFAGDODF__u_u_c;
    ::DNGMCNPJHBJ* EEFMDEHLLFI; // 0x10
    ::FMKEJLGKEMH* JKLBAAHFJDJ; // 0x18
    ::GEIFDGHFMMF* GAJHLFGLCCK; // 0x20
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xCFF65D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xCFF6640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NJIBMEAFLGM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NJIBMEAFLGM { static constexpr ::std::uintptr_t rva = 0xCFF6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJIBMEAFLGM"; using Fn = Fn_NJIBMEAFLGM; };
    ::System::String* NJIBMEAFLGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_NJIBMEAFLGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_NJIBMEAFLGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJGHKHLIHA = ::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_KGJGHKHLIHA { static constexpr ::std::uintptr_t rva = 0xCFF7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJGHKHLIHA"; using Fn = Fn_KGJGHKHLIHA; };
    ::System::String* KGJGHKHLIHA(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_KGJGHKHLIHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_KGJGHKHLIHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGPNOGINEFD = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGPNOGINEFD { static constexpr ::std::uintptr_t rva = 0xCFF7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPNOGINEFD"; using Fn = Fn_IGPNOGINEFD; };
    ::System::String* IGPNOGINEFD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFFAGDODF_IGPNOGINEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFFAGDODF_IGPNOGINEFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLDFFAGDODF) == 0x30, "OLDFFAGDODF size mismatch");
static_assert(offsetof(OLDFFAGDODF, EEFMDEHLLFI) == 0x10, "OLDFFAGDODF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OLDFFAGDODF, JKLBAAHFJDJ) == 0x18, "OLDFFAGDODF.JKLBAAHFJDJ offset mismatch");
static_assert(offsetof(OLDFFAGDODF, GAJHLFGLCCK) == 0x20, "OLDFFAGDODF.GAJHLFGLCCK offset mismatch");
static_assert(offsetof(OLDFFAGDODF, IAHCEGHHCKB) == 0x28, "OLDFFAGDODF.IAHCEGHHCKB offset mismatch");
UNITYSDK_DIAG_POP
