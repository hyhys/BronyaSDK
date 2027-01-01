#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKDPODLDKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC4D00)
#define NKDPODLDKDA_OHGNICNDJAK_OFFSET UNITYSDK_OFFSET(0xCCC4DA0)
#define NKDPODLDKDA_JIKMGAHLNMF_OFFSET UNITYSDK_OFFSET(0xCCC4E40)
#define NKDPODLDKDA_FDLGCNDKCAO_OFFSET UNITYSDK_OFFSET(0xCCC4EE0)
#define NKDPODLDKDA_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0xCCC4F70)

namespace offsets {
struct NKDPODLDKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKBDFPKFOIC = 0x10u;
    static constexpr ::std::size_t kField_EEDBNBOEOLH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC4D00u;
    static constexpr ::std::uintptr_t kRva_OHGNICNDJAK = 0xCCC4DA0u;
    static constexpr ::std::uintptr_t kRva_JIKMGAHLNMF = 0xCCC4E40u;
    static constexpr ::std::uintptr_t kRva_FDLGCNDKCAO = 0xCCC4EE0u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0xCCC4F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKDPODLDKDA_TypeDefinitionIndex = 82764u;
#pragma pack(push, 1)
class NKDPODLDKDA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* LKBDFPKFOIC; // 0x10
    ::Il2CppArray<::KHGPADNCPMI>* EEDBNBOEOLH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIOKAGKGBNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIOKAGKGBNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDPODLDKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIOKAGKGBNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDPODLDKDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHGNICNDJAK = ::System::Boolean (*)(void*, ::System::Int32, ::KHGPADNCPMI*, const ::MethodInfo*);
    struct Hook_OHGNICNDJAK { static constexpr ::std::uintptr_t rva = 0xCCC4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHGNICNDJAK"; using Fn = Fn_OHGNICNDJAK; };
    ::System::Boolean OHGNICNDJAK(::System::Int32 a1, ::KHGPADNCPMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDPODLDKDA_OHGNICNDJAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::KHGPADNCPMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDPODLDKDA_OHGNICNDJAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIKMGAHLNMF = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning, const ::MethodInfo*);
    struct Hook_JIKMGAHLNMF { static constexpr ::std::uintptr_t rva = 0xCCC4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKMGAHLNMF"; using Fn = Fn_JIKMGAHLNMF; };
    ::System::Void JIKMGAHLNMF(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingLaneWarning a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDPODLDKDA_JIKMGAHLNMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDPODLDKDA_JIKMGAHLNMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDLGCNDKCAO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDLGCNDKCAO { static constexpr ::std::uintptr_t rva = 0xCCC4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLGCNDKCAO"; using Fn = Fn_FDLGCNDKCAO; };
    ::System::Void FDLGCNDKCAO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDPODLDKDA_FDLGCNDKCAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDPODLDKDA_FDLGCNDKCAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0xCCC4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDPODLDKDA_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDPODLDKDA_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKDPODLDKDA) == 0x20, "NKDPODLDKDA size mismatch");
static_assert(offsetof(NKDPODLDKDA, LKBDFPKFOIC) == 0x10, "NKDPODLDKDA.LKBDFPKFOIC offset mismatch");
static_assert(offsetof(NKDPODLDKDA, EEDBNBOEOLH) == 0x18, "NKDPODLDKDA.EEDBNBOEOLH offset mismatch");
UNITYSDK_DIAG_POP
