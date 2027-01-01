#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDHMIDHALGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DB990)
#define MDHMIDHALGE_ONSTARTLOADING_OFFSET UNITYSDK_OFFSET(0xC8DB050)
#define MDHMIDHALGE_LCIDMLKJENK_OFFSET UNITYSDK_OFFSET(0xC8DB640)
#define MDHMIDHALGE_EOJKNKMNGJB_OFFSET UNITYSDK_OFFSET(0xC8DB860)
#define MDHMIDHALGE_KJMCBCCDOFM_OFFSET UNITYSDK_OFFSET(0xC8DB8C0)
#define MDHMIDHALGE_COCMJJNJHOO_OFFSET UNITYSDK_OFFSET(0xC8DB7D0)
#define MDHMIDHALGE_HPMKHIGKAKN_OFFSET UNITYSDK_OFFSET(0xC8DB160)
#define MDHMIDHALGE_KKJFIDBMFCL_OFFSET UNITYSDK_OFFSET(0xC8DB6A0)

namespace offsets {
struct MDHMIDHALGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63620u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHIKAHLOABK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DB990u;
    static constexpr ::std::uintptr_t kRva_OnStartLoading = 0xC8DB050u;
    static constexpr int kSlot_OnStartLoading = 6;
    static constexpr ::std::uintptr_t kRva_LCIDMLKJENK = 0xC8DB640u;
    static constexpr int kSlot_LCIDMLKJENK = 7;
    static constexpr ::std::uintptr_t kRva_EOJKNKMNGJB = 0xC8DB860u;
    static constexpr int kSlot_EOJKNKMNGJB = 8;
    static constexpr ::std::uintptr_t kRva_KJMCBCCDOFM = 0xC8DB8C0u;
    static constexpr int kSlot_KJMCBCCDOFM = 9;
    static constexpr ::std::uintptr_t kRva_COCMJJNJHOO = 0xC8DB7D0u;
    static constexpr ::std::uintptr_t kRva_HPMKHIGKAKN = 0xC8DB160u;
    static constexpr ::std::uintptr_t kRva_KKJFIDBMFCL = 0xC8DB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHMIDHALGE_TypeDefinitionIndex = 63620u;
#pragma pack(push, 1)
class MDHMIDHALGE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x48];
    ::KFELGAIGHAP* IHIKAHLOABK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLoading { static constexpr ::std::uintptr_t rva = 0xC8DB050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartLoading"; using Fn = Fn_OnStartLoading; };
    ::System::Void OnStartLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_ONSTARTLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_ONSTARTLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartLoading() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LCIDMLKJENK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCIDMLKJENK { static constexpr ::std::uintptr_t rva = 0xC8DB640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LCIDMLKJENK"; using Fn = Fn_LCIDMLKJENK; };
    ::System::Void LCIDMLKJENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_LCIDMLKJENK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_LCIDMLKJENK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LCIDMLKJENK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EOJKNKMNGJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOJKNKMNGJB { static constexpr ::std::uintptr_t rva = 0xC8DB860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EOJKNKMNGJB"; using Fn = Fn_EOJKNKMNGJB; };
    ::System::Void EOJKNKMNGJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_EOJKNKMNGJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_EOJKNKMNGJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EOJKNKMNGJB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KJMCBCCDOFM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KJMCBCCDOFM { static constexpr ::std::uintptr_t rva = 0xC8DB8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KJMCBCCDOFM"; using Fn = Fn_KJMCBCCDOFM; };
    ::System::Void KJMCBCCDOFM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_KJMCBCCDOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_KJMCBCCDOFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMCBCCDOFM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_COCMJJNJHOO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_COCMJJNJHOO { static constexpr ::std::uintptr_t rva = 0xC8DB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCMJJNJHOO"; using Fn = Fn_COCMJJNJHOO; };
    ::System::Void COCMJJNJHOO(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_COCMJJNJHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_COCMJJNJHOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPMKHIGKAKN = ::KFELGAIGHAP* (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_HPMKHIGKAKN { static constexpr ::std::uintptr_t rva = 0xC8DB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMKHIGKAKN"; using Fn = Fn_HPMKHIGKAKN; };
    ::KFELGAIGHAP* HPMKHIGKAKN(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_HPMKHIGKAKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_HPMKHIGKAKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKJFIDBMFCL = ::System::Void (*)(void*, ::KFELGAIGHAP**, const ::MethodInfo*);
    struct Hook_KKJFIDBMFCL { static constexpr ::std::uintptr_t rva = 0xC8DB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJFIDBMFCL"; using Fn = Fn_KKJFIDBMFCL; };
    ::System::Void KKJFIDBMFCL(::KFELGAIGHAP** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHMIDHALGE_KKJFIDBMFCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHMIDHALGE_KKJFIDBMFCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHMIDHALGE) == 0x60, "MDHMIDHALGE size mismatch");
static_assert(offsetof(MDHMIDHALGE, IHIKAHLOABK) == 0x58, "MDHMIDHALGE.IHIKAHLOABK offset mismatch");
UNITYSDK_DIAG_POP
