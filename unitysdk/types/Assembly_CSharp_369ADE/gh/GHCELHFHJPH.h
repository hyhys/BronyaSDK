#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHCELHFHJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x174A29E0)
#define GHCELHFHJPH_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x174A2070)
#define GHCELHFHJPH_BELDKHBNAMA_OFFSET UNITYSDK_OFFSET(0x174A20C0)
#define GHCELHFHJPH_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x174A23D0)
#define GHCELHFHJPH_IAONPECOKLB_OFFSET_2 UNITYSDK_OFFSET(0x174A2490)
#define GHCELHFHJPH_CPFPOIDHHBL_OFFSET UNITYSDK_OFFSET(0x174A2560)
#define GHCELHFHJPH_EKFCGHGGIGL_OFFSET UNITYSDK_OFFSET(0x174A2610)
#define GHCELHFHJPH_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x174A26B0)
#define GHCELHFHJPH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x174A2930)

namespace offsets {
struct GHCELHFHJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82576u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHOANCECCMN = 0x10u;
    static constexpr ::std::size_t kField_JLIBKNGGCCN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A29E0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x174A2070u;
    static constexpr ::std::uintptr_t kRva_BELDKHBNAMA = 0x174A20C0u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0x174A23D0u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB_2 = 0x174A2490u;
    static constexpr ::std::uintptr_t kRva_CPFPOIDHHBL = 0x174A2560u;
    static constexpr ::std::uintptr_t kRva_EKFCGHGGIGL = 0x174A2610u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x174A26B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x174A2930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHCELHFHJPH_TypeDefinitionIndex = 82576u;
#pragma pack(push, 1)
class GHCELHFHJPH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::GEDADBPPBKM*>* EHOANCECCMN; // 0x10
    ::Il2CppList<::System::Int32>* JLIBKNGGCCN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x174A2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BELDKHBNAMA = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_BELDKHBNAMA { static constexpr ::std::uintptr_t rva = 0x174A20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELDKHBNAMA"; using Fn = Fn_BELDKHBNAMA; };
    ::System::Boolean BELDKHBNAMA(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_BELDKHBNAMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_BELDKHBNAMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::GEDADBPPBKM**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0x174A23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::AOPFJGOELGI* a1, ::GEDADBPPBKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::GEDADBPPBKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAONPECOKLB_2 = ::System::Boolean (*)(void*, ::System::Int32, ::GEDADBPPBKM**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB_2 { static constexpr ::std::uintptr_t rva = 0x174A2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB_2; };
    ::System::Boolean IAONPECOKLB_2(::System::Int32 a1, ::GEDADBPPBKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_IAONPECOKLB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::GEDADBPPBKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_IAONPECOKLB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPFPOIDHHBL = ::System::Boolean (*)(void*, ::System::Int32, ::GEDADBPPBKM**, const ::MethodInfo*);
    struct Hook_CPFPOIDHHBL { static constexpr ::std::uintptr_t rva = 0x174A2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFPOIDHHBL"; using Fn = Fn_CPFPOIDHHBL; };
    ::System::Boolean CPFPOIDHHBL(::System::Int32 a1, ::GEDADBPPBKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_CPFPOIDHHBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::GEDADBPPBKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_CPFPOIDHHBL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKFCGHGGIGL = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*);
    struct Hook_EKFCGHGGIGL { static constexpr ::std::uintptr_t rva = 0x174A2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFCGHGGIGL"; using Fn = Fn_EKFCGHGGIGL; };
    ::System::Boolean EKFCGHGGIGL(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_EKFCGHGGIGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_EKFCGHGGIGL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::GEDADBPPBKM**, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x174A26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Boolean GNCJAGHKEPO(::AOPFJGOELGI* a1, ::GEDADBPPBKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_GNCJAGHKEPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::GEDADBPPBKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_GNCJAGHKEPO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x174A2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHCELHFHJPH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHCELHFHJPH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHCELHFHJPH) == 0x20, "GHCELHFHJPH size mismatch");
static_assert(offsetof(GHCELHFHJPH, EHOANCECCMN) == 0x10, "GHCELHFHJPH.EHOANCECCMN offset mismatch");
static_assert(offsetof(GHCELHFHJPH, JLIBKNGGCCN) == 0x18, "GHCELHFHJPH.JLIBKNGGCCN offset mismatch");
UNITYSDK_DIAG_POP
