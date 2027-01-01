#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNMDEKMKEKH_CTOR_OFFSET UNITYSDK_OFFSET(0x172F13C0)
#define FNMDEKMKEKH_LKEINICJLIP_OFFSET UNITYSDK_OFFSET(0x172F1410)
#define FNMDEKMKEKH_MIGFEPPHOCN_OFFSET UNITYSDK_OFFSET(0x172F1470)
#define FNMDEKMKEKH_AAKNICJHAKM_OFFSET UNITYSDK_OFFSET(0x172F14E0)
#define FNMDEKMKEKH_PCIPIDCOOJB_OFFSET UNITYSDK_OFFSET(0x172F1530)
#define FNMDEKMKEKH_LGDLOLIJMIA_OFFSET UNITYSDK_OFFSET(0x172F1580)
#define FNMDEKMKEKH_EAFOEMKFBCB_OFFSET UNITYSDK_OFFSET(0x172F1610)
#define FNMDEKMKEKH_BNAHIKHNBEK_OFFSET UNITYSDK_OFFSET(0x172F1760)

namespace offsets {
struct FNMDEKMKEKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85792u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172F13C0u;
    static constexpr ::std::uintptr_t kRva_LKEINICJLIP = 0x172F1410u;
    static constexpr ::std::uintptr_t kRva_MIGFEPPHOCN = 0x172F1470u;
    static constexpr ::std::uintptr_t kRva_AAKNICJHAKM = 0x172F14E0u;
    static constexpr ::std::uintptr_t kRva_PCIPIDCOOJB = 0x172F1530u;
    static constexpr ::std::uintptr_t kRva_LGDLOLIJMIA = 0x172F1580u;
    static constexpr ::std::uintptr_t kRva_EAFOEMKFBCB = 0x172F1610u;
    static constexpr ::std::uintptr_t kRva_BNAHIKHNBEK = 0x172F1760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNMDEKMKEKH_TypeDefinitionIndex = 85792u;
#pragma pack(push, 1)
class FNMDEKMKEKH : public ::Il2CppObject {
public:
    ::KKHBPFEMLKM* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKHBPFEMLKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172F13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKHBPFEMLKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKHBPFEMLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKEINICJLIP = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKEINICJLIP { static constexpr ::std::uintptr_t rva = 0x172F1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEINICJLIP"; using Fn = Fn_LKEINICJLIP; };
    ::HKAJMEMCBLC* LKEINICJLIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_LKEINICJLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_LKEINICJLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIGFEPPHOCN = ::System::Boolean (*)(void*, ::System::UInt32, ::HKAJMEMCBLC**, const ::MethodInfo*);
    struct Hook_MIGFEPPHOCN { static constexpr ::std::uintptr_t rva = 0x172F1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGFEPPHOCN"; using Fn = Fn_MIGFEPPHOCN; };
    ::System::Boolean MIGFEPPHOCN(::System::UInt32 a1, ::HKAJMEMCBLC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_MIGFEPPHOCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::HKAJMEMCBLC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_MIGFEPPHOCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAKNICJHAKM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAKNICJHAKM { static constexpr ::std::uintptr_t rva = 0x172F14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKNICJHAKM"; using Fn = Fn_AAKNICJHAKM; };
    ::Il2CppObject* AAKNICJHAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_AAKNICJHAKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_AAKNICJHAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCIPIDCOOJB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PCIPIDCOOJB { static constexpr ::std::uintptr_t rva = 0x172F1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIPIDCOOJB"; using Fn = Fn_PCIPIDCOOJB; };
    ::Il2CppObject* PCIPIDCOOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_PCIPIDCOOJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_PCIPIDCOOJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGDLOLIJMIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LGDLOLIJMIA { static constexpr ::std::uintptr_t rva = 0x172F1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDLOLIJMIA"; using Fn = Fn_LGDLOLIJMIA; };
    ::System::Single LGDLOLIJMIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_LGDLOLIJMIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_LGDLOLIJMIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAFOEMKFBCB = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EAFOEMKFBCB { static constexpr ::std::uintptr_t rva = 0x172F1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFOEMKFBCB"; using Fn = Fn_EAFOEMKFBCB; };
    ::System::Single EAFOEMKFBCB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_EAFOEMKFBCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_EAFOEMKFBCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNAHIKHNBEK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BNAHIKHNBEK { static constexpr ::std::uintptr_t rva = 0x172F1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAHIKHNBEK"; using Fn = Fn_BNAHIKHNBEK; };
    ::System::Int32 BNAHIKHNBEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNMDEKMKEKH_BNAHIKHNBEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNMDEKMKEKH_BNAHIKHNBEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNMDEKMKEKH) == 0x18, "FNMDEKMKEKH size mismatch");
static_assert(offsetof(FNMDEKMKEKH, LBNAGLIGKIO) == 0x10, "FNMDEKMKEKH.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
