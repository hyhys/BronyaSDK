#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDKPLIOPEJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC50D0)
#define NDKPLIOPEJB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBC50E0)

namespace offsets {
struct NDKPLIOPEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GEIOKNADNKB = 0x86F0u;
    static constexpr ::std::uint32_t kStatic_KAGLHJMOPNC = 0x86F4u;
    static constexpr ::std::uint32_t kStatic_BPCCPKMNIAE = 0x86F8u;
    static constexpr ::std::uint32_t kStatic_CDNLLLFPEPG = 0x86FCu;
    static constexpr ::std::uint32_t kStatic_HAIDKAEHMLL = 0x8700u;
    static constexpr ::std::uint32_t kStatic_GOEAKLEPGLI = 0x8704u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC50D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBC50E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDKPLIOPEJB_TypeDefinitionIndex = 62086u;
#pragma pack(push, 1)
class NDKPLIOPEJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_GEIOKNADNKB() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x86F0u));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_KAGLHJMOPNC() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x86F4u));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_BPCCPKMNIAE() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x86F8u));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_CDNLLLFPEPG() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x86FCu));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_HAIDKAEHMLL() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x8700u));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_GOEAKLEPGLI() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(NDKPLIOPEJB_TypeDefinitionIndex, 0x8704u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKPLIOPEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKPLIOPEJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBC50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKPLIOPEJB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKPLIOPEJB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDKPLIOPEJB) == 0x10, "NDKPLIOPEJB size mismatch");
UNITYSDK_DIAG_POP
