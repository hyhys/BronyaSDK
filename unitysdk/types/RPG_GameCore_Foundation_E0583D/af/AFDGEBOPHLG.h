#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFDGEBOPHLG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDB4AC0)
#define AFDGEBOPHLG_EKAFDGOAGLJ_OFFSET UNITYSDK_OFFSET(0x1FDB41A0)
#define AFDGEBOPHLG_DDMNGNFIGAK_OFFSET UNITYSDK_OFFSET(0x1FDB42A0)
#define AFDGEBOPHLG_JDABGFMCGAH_OFFSET UNITYSDK_OFFSET(0x1FDB4630)

namespace offsets {
struct AFDGEBOPHLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHJGKDIFINJ = 0x20A80u;
    static constexpr ::std::uint32_t kStatic_ACPMKNOOMHF = 0x20A88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDB4AC0u;
    static constexpr ::std::uintptr_t kRva_EKAFDGOAGLJ = 0x1FDB41A0u;
    static constexpr ::std::uintptr_t kRva_DDMNGNFIGAK = 0x1FDB42A0u;
    static constexpr ::std::uintptr_t kRva_JDABGFMCGAH = 0x1FDB4630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFDGEBOPHLG_TypeDefinitionIndex = 6290u;
#pragma pack(push, 1)
class AFDGEBOPHLG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_EHJGKDIFINJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(AFDGEBOPHLG_TypeDefinitionIndex, 0x20A80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_ACPMKNOOMHF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(AFDGEBOPHLG_TypeDefinitionIndex, 0x20A88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDB4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFDGEBOPHLG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFDGEBOPHLG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EKAFDGOAGLJ = ::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_EKAFDGOAGLJ { static constexpr ::std::uintptr_t rva = 0x1FDB41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAFDGOAGLJ"; using Fn = Fn_EKAFDGOAGLJ; };
    static ::System::Single EKAFDGOAGLJ(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFDGEBOPHLG_EKAFDGOAGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFDGEBOPHLG_EKAFDGOAGLJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDMNGNFIGAK = ::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_DDMNGNFIGAK { static constexpr ::std::uintptr_t rva = 0x1FDB42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDMNGNFIGAK"; using Fn = Fn_DDMNGNFIGAK; };
    static ::System::Single DDMNGNFIGAK(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFDGEBOPHLG_DDMNGNFIGAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFDGEBOPHLG_DDMNGNFIGAK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JDABGFMCGAH = ::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JDABGFMCGAH { static constexpr ::std::uintptr_t rva = 0x1FDB4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDABGFMCGAH"; using Fn = Fn_JDABGFMCGAH; };
    static ::System::Single JDABGFMCGAH(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFDGEBOPHLG_JDABGFMCGAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFDGEBOPHLG_JDABGFMCGAH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFDGEBOPHLG) == 0x10, "AFDGEBOPHLG size mismatch");
UNITYSDK_DIAG_POP
