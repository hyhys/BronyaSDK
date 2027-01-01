#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define EHALLJJCEJI_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8A840)
#define EHALLJJCEJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x16E8B8F0)
#define EHALLJJCEJI_EMMLNOJNOBB_OFFSET UNITYSDK_OFFSET(0x16E8A800)
#define EHALLJJCEJI_DHIPGMDEKNL_OFFSET UNITYSDK_OFFSET(0x16E8A900)
#define EHALLJJCEJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E8ACB0)
#define EHALLJJCEJI_KABMPEPKGFP_OFFSET UNITYSDK_OFFSET(0x16E8ADF0)
#define EHALLJJCEJI_KABMPEPKGFP_OFFSET_2 UNITYSDK_OFFSET(0x16E8AEE0)
#define EHALLJJCEJI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16E8B070)
#define EHALLJJCEJI_DMIPOLNEMKB_OFFSET UNITYSDK_OFFSET(0x16E8B330)
#define EHALLJJCEJI_FNOCEDFNNMA_OFFSET UNITYSDK_OFFSET(0x16E8B6F0)
#define EHALLJJCEJI_ADOEOLJBIKJ_OFFSET UNITYSDK_OFFSET(0x16E8B860)

namespace offsets {
struct EHALLJJCEJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52132u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x10u;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x18u;
    static constexpr ::std::size_t kField_JNFJJMAJKOJ = 0x20u;
    static constexpr ::std::size_t kField_MPDOMBFJKOH = 0x28u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x30u;
    static constexpr ::std::uint32_t kStatic_JMDLEFLNCGJ = 0x785F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E8A840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16E8B8F0u;
    static constexpr ::std::uintptr_t kRva_EMMLNOJNOBB = 0x16E8A800u;
    static constexpr int kSlot_EMMLNOJNOBB = 5;
    static constexpr ::std::uintptr_t kRva_DHIPGMDEKNL = 0x16E8A900u;
    static constexpr int kSlot_DHIPGMDEKNL = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E8ACB0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_KABMPEPKGFP = 0x16E8ADF0u;
    static constexpr int kSlot_KABMPEPKGFP = 8;
    static constexpr ::std::uintptr_t kRva_KABMPEPKGFP_2 = 0x16E8AEE0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x16E8B070u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_DMIPOLNEMKB = 0x16E8B330u;
    static constexpr ::std::uintptr_t kRva_FNOCEDFNNMA = 0x16E8B6F0u;
    static constexpr ::std::uintptr_t kRva_ADOEOLJBIKJ = 0x16E8B860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHALLJJCEJI_TypeDefinitionIndex = 52132u;
#pragma pack(push, 1)
class EHALLJJCEJI : public ::Il2CppObject {
public:
    using ABGIBKPIGAL = ::EHALLJJCEJI__ABGIBKPIGAL;
    using DFJPKDIEHGA = ::EHALLJJCEJI__DFJPKDIEHGA;
    using u_u_c = ::EHALLJJCEJI__u_u_c;
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x10
    ::Il2CppList<::JGKPOFMJNFH*>* GFFAGJOELCH; // 0x18
    ::HEAEELLDOCK* JNFJJMAJKOJ; // 0x20
    ::OOPJJKPGIGF* MPDOMBFJKOH; // 0x28
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JMDLEFLNCGJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EHALLJJCEJI_TypeDefinitionIndex, 0x785F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E8A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEAEELLDOCK* a1, ::UnityEngine::Transform* a2, ::OEIKFPLBOMH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16E8B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EMMLNOJNOBB = ::BELNHOOINJK* (*)(void*, const ::MethodInfo*);
    struct Hook_EMMLNOJNOBB { static constexpr ::std::uintptr_t rva = 0x16E8A800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EMMLNOJNOBB"; using Fn = Fn_EMMLNOJNOBB; };
    ::BELNHOOINJK* EMMLNOJNOBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_EMMLNOJNOBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BELNHOOINJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_EMMLNOJNOBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BELNHOOINJK* CallVirtual_EMMLNOJNOBB() {
        return ::unitysdk::invoke_virtual<::BELNHOOINJK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DHIPGMDEKNL = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook_DHIPGMDEKNL { static constexpr ::std::uintptr_t rva = 0x16E8A900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DHIPGMDEKNL"; using Fn = Fn_DHIPGMDEKNL; };
    ::System::Void DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DHIPGMDEKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DHIPGMDEKNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E8ACB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KABMPEPKGFP = ::LFIBEMKCFKA* (*)(void*, ::KFKJOKAFONO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KABMPEPKGFP { static constexpr ::std::uintptr_t rva = 0x16E8ADF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KABMPEPKGFP"; using Fn = Fn_KABMPEPKGFP; };
    ::LFIBEMKCFKA* KABMPEPKGFP(::KFKJOKAFONO* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_KABMPEPKGFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFIBEMKCFKA* (*)(void*, ::KFKJOKAFONO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_KABMPEPKGFP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::LFIBEMKCFKA* CallVirtual_KABMPEPKGFP(::KFKJOKAFONO* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::LFIBEMKCFKA*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KABMPEPKGFP_2 = ::System::Void (*)(void*, ::JGKPOFMJNFH*, const ::MethodInfo*);
    struct Hook_KABMPEPKGFP_2 { static constexpr ::std::uintptr_t rva = 0x16E8AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KABMPEPKGFP"; using Fn = Fn_KABMPEPKGFP_2; };
    ::System::Void KABMPEPKGFP_2(::JGKPOFMJNFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_KABMPEPKGFP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGKPOFMJNFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_KABMPEPKGFP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x16E8B070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::FKEJHCJGFJL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DMIPOLNEMKB = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DMIPOLNEMKB { static constexpr ::std::uintptr_t rva = 0x16E8B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIPOLNEMKB"; using Fn = Fn_DMIPOLNEMKB; };
    ::System::Void DMIPOLNEMKB(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DMIPOLNEMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DMIPOLNEMKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNOCEDFNNMA = ::System::Boolean (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_FNOCEDFNNMA { static constexpr ::std::uintptr_t rva = 0x16E8B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOCEDFNNMA"; using Fn = Fn_FNOCEDFNNMA; };
    ::System::Boolean FNOCEDFNNMA(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_FNOCEDFNNMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_FNOCEDFNNMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADOEOLJBIKJ = ::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADOEOLJBIKJ { static constexpr ::std::uintptr_t rva = 0x16E8B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOEOLJBIKJ"; using Fn = Fn_ADOEOLJBIKJ; };
    static ::System::Void ADOEOLJBIKJ(::OEIKFPLBOMH* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_ADOEOLJBIKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_ADOEOLJBIKJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHALLJJCEJI) == 0x38, "EHALLJJCEJI size mismatch");
static_assert(offsetof(EHALLJJCEJI, KJMDDAHEODL) == 0x10, "EHALLJJCEJI.KJMDDAHEODL offset mismatch");
static_assert(offsetof(EHALLJJCEJI, GFFAGJOELCH) == 0x18, "EHALLJJCEJI.GFFAGJOELCH offset mismatch");
static_assert(offsetof(EHALLJJCEJI, JNFJJMAJKOJ) == 0x20, "EHALLJJCEJI.JNFJJMAJKOJ offset mismatch");
static_assert(offsetof(EHALLJJCEJI, MPDOMBFJKOH) == 0x28, "EHALLJJCEJI.MPDOMBFJKOH offset mismatch");
static_assert(offsetof(EHALLJJCEJI, JKCNFDEAMDJ) == 0x30, "EHALLJJCEJI.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
