#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIDNKDBOJHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A2220)
#define PIDNKDBOJHD_LDBMFCMJBMO_OFFSET UNITYSDK_OFFSET(0xD3A2270)
#define PIDNKDBOJHD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD3A25D0)
#define PIDNKDBOJHD_PGLHAMMBGLG_OFFSET UNITYSDK_OFFSET(0xD3A2640)

namespace offsets {
struct PIDNKDBOJHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LILKOCJPAIM = 0x10u;
    static constexpr ::std::size_t kField_PMIHDMBGDMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A2220u;
    static constexpr ::std::uintptr_t kRva_LDBMFCMJBMO = 0xD3A2270u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD3A25D0u;
    static constexpr ::std::uintptr_t kRva_PGLHAMMBGLG = 0xD3A2640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIDNKDBOJHD_TypeDefinitionIndex = 77351u;
#pragma pack(push, 1)
class PIDNKDBOJHD : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* LILKOCJPAIM; // 0x10
    ::System::Single PMIHDMBGDMH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TAMonoTickLodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNKDBOJHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNKDBOJHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBMFCMJBMO = ::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDBMFCMJBMO { static constexpr ::std::uintptr_t rva = 0xD3A2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBMFCMJBMO"; using Fn = Fn_LDBMFCMJBMO; };
    ::System::Void LDBMFCMJBMO(::RPG::GameCore::TAMonoTickLodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNKDBOJHD_LDBMFCMJBMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNKDBOJHD_LDBMFCMJBMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD3A25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNKDBOJHD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNKDBOJHD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGLHAMMBGLG = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGLHAMMBGLG { static constexpr ::std::uintptr_t rva = 0xD3A2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLHAMMBGLG"; using Fn = Fn_PGLHAMMBGLG; };
    ::System::Int32 PGLHAMMBGLG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNKDBOJHD_PGLHAMMBGLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNKDBOJHD_PGLHAMMBGLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIDNKDBOJHD) == 0x20, "PIDNKDBOJHD size mismatch");
static_assert(offsetof(PIDNKDBOJHD, LILKOCJPAIM) == 0x10, "PIDNKDBOJHD.LILKOCJPAIM offset mismatch");
static_assert(offsetof(PIDNKDBOJHD, PMIHDMBGDMH) == 0x18, "PIDNKDBOJHD.PMIHDMBGDMH offset mismatch");
UNITYSDK_DIAG_POP
