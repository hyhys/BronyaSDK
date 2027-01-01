#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIDAKCNMMPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93CEF0)
#define MIDAKCNMMPF_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E93CED0)
#define MIDAKCNMMPF_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E93CEE0)
#define MIDAKCNMMPF_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E93D320)
#define MIDAKCNMMPF_CCNKJDPACMO_OFFSET UNITYSDK_OFFSET(0x1E93D3D0)
#define MIDAKCNMMPF_PEMIEADOHBO_OFFSET UNITYSDK_OFFSET(0x1E93D560)
#define MIDAKCNMMPF_DOGPCPLFDEC_OFFSET UNITYSDK_OFFSET(0x1E93D730)
#define MIDAKCNMMPF_LFIGAHPCMFB_OFFSET UNITYSDK_OFFSET(0x1E93D840)
#define MIDAKCNMMPF_PPNCIPNDEFA_OFFSET UNITYSDK_OFFSET(0x1E93CF60)
#define MIDAKCNMMPF_LBKJAPCKMJP_OFFSET UNITYSDK_OFFSET(0x1E93D8C0)
#define MIDAKCNMMPF_LOMDHHFMGMG_OFFSET UNITYSDK_OFFSET(0x1E93DA40)
#define MIDAKCNMMPF_GONFDGFMNCJ_OFFSET UNITYSDK_OFFSET(0x1E93D030)

namespace offsets {
struct MIDAKCNMMPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45280u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLJAFALKMGN = 0x10u;
    static constexpr ::std::size_t kField_KNFHBBDGLPC = 0x18u;
    static constexpr ::std::size_t kField_m_Length_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93CEF0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E93CED0u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0x1E93CEE0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E93D320u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_CCNKJDPACMO = 0x1E93D3D0u;
    static constexpr ::std::uintptr_t kRva_PEMIEADOHBO = 0x1E93D560u;
    static constexpr ::std::uintptr_t kRva_DOGPCPLFDEC = 0x1E93D730u;
    static constexpr ::std::uintptr_t kRva_LFIGAHPCMFB = 0x1E93D840u;
    static constexpr ::std::uintptr_t kRva_PPNCIPNDEFA = 0x1E93CF60u;
    static constexpr ::std::uintptr_t kRva_LBKJAPCKMJP = 0x1E93D8C0u;
    static constexpr ::std::uintptr_t kRva_LOMDHHFMGMG = 0x1E93DA40u;
    static constexpr ::std::uintptr_t kRva_GONFDGFMNCJ = 0x1E93D030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIDAKCNMMPF_TypeDefinitionIndex = 45280u;
#pragma pack(push, 1)
class MIDAKCNMMPF : public ::Il2CppObject {
public:
    using u_u_c = ::MIDAKCNMMPF__u_u_c;
    ::Il2CppObject* OLJAFALKMGN; // 0x10
    ::Il2CppObject* KNFHBBDGLPC; // 0x18
    ::System::Single m_Length_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicDirectorConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FiveDimMusicDirectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicDirectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E93CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0x1E93CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E93D320u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_CCNKJDPACMO = ::GFIMNLJALNN* (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_CCNKJDPACMO { static constexpr ::std::uintptr_t rva = 0x1E93D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNKJDPACMO"; using Fn = Fn_CCNKJDPACMO; };
    ::GFIMNLJALNN* CCNKJDPACMO(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_CCNKJDPACMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFIMNLJALNN* (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_CCNKJDPACMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEMIEADOHBO = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PEMIEADOHBO { static constexpr ::std::uintptr_t rva = 0x1E93D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMIEADOHBO"; using Fn = Fn_PEMIEADOHBO; };
    ::Il2CppObject* PEMIEADOHBO(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_PEMIEADOHBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_PEMIEADOHBO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOGPCPLFDEC = ::System::Int32 (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook_DOGPCPLFDEC { static constexpr ::std::uintptr_t rva = 0x1E93D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGPCPLFDEC"; using Fn = Fn_DOGPCPLFDEC; };
    ::System::Int32 DOGPCPLFDEC(::System::Int32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_DOGPCPLFDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_DOGPCPLFDEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFIGAHPCMFB = ::IHPIHJDMOPL* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFIGAHPCMFB { static constexpr ::std::uintptr_t rva = 0x1E93D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIGAHPCMFB"; using Fn = Fn_LFIGAHPCMFB; };
    ::IHPIHJDMOPL* LFIGAHPCMFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_LFIGAHPCMFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHPIHJDMOPL* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_LFIGAHPCMFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPNCIPNDEFA = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicDirectorConfig*, const ::MethodInfo*);
    struct Hook_PPNCIPNDEFA { static constexpr ::std::uintptr_t rva = 0x1E93CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNCIPNDEFA"; using Fn = Fn_PPNCIPNDEFA; };
    ::System::Void PPNCIPNDEFA(::RPG::GameCore::FiveDimMusicDirectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_PPNCIPNDEFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicDirectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_PPNCIPNDEFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBKJAPCKMJP = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicInfo*, const ::MethodInfo*);
    struct Hook_LBKJAPCKMJP { static constexpr ::std::uintptr_t rva = 0x1E93D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKJAPCKMJP"; using Fn = Fn_LBKJAPCKMJP; };
    ::System::Void LBKJAPCKMJP(::RPG::GameCore::FiveDimMusicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_LBKJAPCKMJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_LBKJAPCKMJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOMDHHFMGMG = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicCueInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOMDHHFMGMG { static constexpr ::std::uintptr_t rva = 0x1E93DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMDHHFMGMG"; using Fn = Fn_LOMDHHFMGMG; };
    ::System::Void LOMDHHFMGMG(::RPG::GameCore::FiveDimMusicCueInfo* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_LOMDHHFMGMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicCueInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_LOMDHHFMGMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GONFDGFMNCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GONFDGFMNCJ { static constexpr ::std::uintptr_t rva = 0x1E93D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONFDGFMNCJ"; using Fn = Fn_GONFDGFMNCJ; };
    ::System::Void GONFDGFMNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDAKCNMMPF_GONFDGFMNCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDAKCNMMPF_GONFDGFMNCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIDAKCNMMPF) == 0x28, "MIDAKCNMMPF size mismatch");
static_assert(offsetof(MIDAKCNMMPF, OLJAFALKMGN) == 0x10, "MIDAKCNMMPF.OLJAFALKMGN offset mismatch");
static_assert(offsetof(MIDAKCNMMPF, KNFHBBDGLPC) == 0x18, "MIDAKCNMMPF.KNFHBBDGLPC offset mismatch");
static_assert(offsetof(MIDAKCNMMPF, m_Length_k_u_BackingField) == 0x20, "MIDAKCNMMPF.m_Length_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
