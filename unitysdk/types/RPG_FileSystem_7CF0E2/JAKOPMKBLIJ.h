#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAKOPMKBLIJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9CA00)
#define JAKOPMKBLIJ_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1EC9CB30)
#define JAKOPMKBLIJ_OAMOLNDKKCE_OFFSET UNITYSDK_OFFSET(0x1EC9CB90)
#define JAKOPMKBLIJ_PCJGNCPNPDA_OFFSET UNITYSDK_OFFSET(0x1EC9CBF0)
#define JAKOPMKBLIJ_ADMJJPFNBAK_OFFSET UNITYSDK_OFFSET(0x1EC9CC50)
#define JAKOPMKBLIJ_NHHEJKHFBFK_OFFSET UNITYSDK_OFFSET(0x1EC9CCC0)
#define JAKOPMKBLIJ_KOMMBFGBCHG_OFFSET UNITYSDK_OFFSET(0x1EC9CD20)
#define JAKOPMKBLIJ_FKMJDIPINAB_OFFSET UNITYSDK_OFFSET(0x1EC9CD80)
#define JAKOPMKBLIJ_FKMJDIPINAB_OFFSET_2 UNITYSDK_OFFSET(0x1EC9CDD0)

namespace offsets {
struct JAKOPMKBLIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KHGIBKEKMNA = 0x1080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9CA00u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1EC9CB30u;
    static constexpr ::std::uintptr_t kRva_OAMOLNDKKCE = 0x1EC9CB90u;
    static constexpr ::std::uintptr_t kRva_PCJGNCPNPDA = 0x1EC9CBF0u;
    static constexpr ::std::uintptr_t kRva_ADMJJPFNBAK = 0x1EC9CC50u;
    static constexpr ::std::uintptr_t kRva_NHHEJKHFBFK = 0x1EC9CCC0u;
    static constexpr ::std::uintptr_t kRva_KOMMBFGBCHG = 0x1EC9CD20u;
    static constexpr ::std::uintptr_t kRva_FKMJDIPINAB = 0x1EC9CD80u;
    static constexpr ::std::uintptr_t kRva_FKMJDIPINAB_2 = 0x1EC9CDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAKOPMKBLIJ_TypeDefinitionIndex = 45639u;
#pragma pack(push, 1)
class JAKOPMKBLIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NGOFCNCFPKH** StaticGet_KHGIBKEKMNA() noexcept {
        return reinterpret_cast<::NGOFCNCFPKH**>(::Il2CppClass::GetStaticFieldFromIndex(JAKOPMKBLIJ_TypeDefinitionIndex, 0x1080u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1EC9CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    static ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_HIDEJDELEEB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OAMOLNDKKCE = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OAMOLNDKKCE { static constexpr ::std::uintptr_t rva = 0x1EC9CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMOLNDKKCE"; using Fn = Fn_OAMOLNDKKCE; };
    static ::System::Boolean OAMOLNDKKCE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_OAMOLNDKKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_OAMOLNDKKCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PCJGNCPNPDA = ::FCCJBBDBHCA* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PCJGNCPNPDA { static constexpr ::std::uintptr_t rva = 0x1EC9CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJGNCPNPDA"; using Fn = Fn_PCJGNCPNPDA; };
    static ::FCCJBBDBHCA* PCJGNCPNPDA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_PCJGNCPNPDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_PCJGNCPNPDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADMJJPFNBAK = ::FCCJBBDBHCA* (*)(::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADMJJPFNBAK { static constexpr ::std::uintptr_t rva = 0x1EC9CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMJJPFNBAK"; using Fn = Fn_ADMJJPFNBAK; };
    static ::FCCJBBDBHCA* ADMJJPFNBAK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_ADMJJPFNBAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_ADMJJPFNBAK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NHHEJKHFBFK = ::FCCJBBDBHCA* (*)(::System::String*, ::GameFramework::FileSystem::FileSystemAccess, const ::MethodInfo*);
    struct Hook_NHHEJKHFBFK { static constexpr ::std::uintptr_t rva = 0x1EC9CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHEJKHFBFK"; using Fn = Fn_NHHEJKHFBFK; };
    static ::FCCJBBDBHCA* NHHEJKHFBFK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_NHHEJKHFBFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(::System::String*, ::GameFramework::FileSystem::FileSystemAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_NHHEJKHFBFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMMBFGBCHG = ::System::Void (*)(::FCCJBBDBHCA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOMMBFGBCHG { static constexpr ::std::uintptr_t rva = 0x1EC9CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMMBFGBCHG"; using Fn = Fn_KOMMBFGBCHG; };
    static ::System::Void KOMMBFGBCHG(::FCCJBBDBHCA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_KOMMBFGBCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCCJBBDBHCA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_KOMMBFGBCHG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKMJDIPINAB = ::Il2CppArray<::FCCJBBDBHCA*>* (*)(const ::MethodInfo*);
    struct Hook_FKMJDIPINAB { static constexpr ::std::uintptr_t rva = 0x1EC9CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMJDIPINAB"; using Fn = Fn_FKMJDIPINAB; };
    static ::Il2CppArray<::FCCJBBDBHCA*>* FKMJDIPINAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_FKMJDIPINAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::FCCJBBDBHCA*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_FKMJDIPINAB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FKMJDIPINAB_2 = ::System::Void (*)(::Il2CppList<::FCCJBBDBHCA*>*, const ::MethodInfo*);
    struct Hook_FKMJDIPINAB_2 { static constexpr ::std::uintptr_t rva = 0x1EC9CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMJDIPINAB"; using Fn = Fn_FKMJDIPINAB_2; };
    static ::System::Void FKMJDIPINAB_2(::Il2CppList<::FCCJBBDBHCA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKOPMKBLIJ_FKMJDIPINAB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::FCCJBBDBHCA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKOPMKBLIJ_FKMJDIPINAB_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAKOPMKBLIJ) == 0x10, "JAKOPMKBLIJ size mismatch");
UNITYSDK_DIAG_POP
