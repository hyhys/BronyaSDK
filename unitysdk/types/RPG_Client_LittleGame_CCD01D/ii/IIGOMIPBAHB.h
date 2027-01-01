#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIGOMIPBAHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3620)
#define IIGOMIPBAHB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB2B80)
#define IIGOMIPBAHB_HMGCGDJIALK_OFFSET UNITYSDK_OFFSET(0x1EBB2CD0)
#define IIGOMIPBAHB_JNGJFMFECFE_OFFSET UNITYSDK_OFFSET(0x1EBB2D50)
#define IIGOMIPBAHB_LJHNFBBEBPM_OFFSET UNITYSDK_OFFSET(0x1EBB30B0)
#define IIGOMIPBAHB_FGGGAJKHNDI_OFFSET UNITYSDK_OFFSET(0x1EBB3320)
#define IIGOMIPBAHB_PCFFECLCDAP_OFFSET UNITYSDK_OFFSET(0x1EBB3570)
#define IIGOMIPBAHB_MMBFAMNFOMH_OFFSET UNITYSDK_OFFSET(0x1EBB2F00)
#define IIGOMIPBAHB_ADMMCOLJKLB_OFFSET UNITYSDK_OFFSET(0x1EBB3220)

namespace offsets {
struct IIGOMIPBAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPEFCHKHOEA = 0x10u;
    static constexpr ::std::size_t kField_LELLAOBKMGM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3620u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB2B80u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_HMGCGDJIALK = 0x1EBB2CD0u;
    static constexpr ::std::uintptr_t kRva_JNGJFMFECFE = 0x1EBB2D50u;
    static constexpr ::std::uintptr_t kRva_LJHNFBBEBPM = 0x1EBB30B0u;
    static constexpr ::std::uintptr_t kRva_FGGGAJKHNDI = 0x1EBB3320u;
    static constexpr ::std::uintptr_t kRva_PCFFECLCDAP = 0x1EBB3570u;
    static constexpr ::std::uintptr_t kRva_MMBFAMNFOMH = 0x1EBB2F00u;
    static constexpr ::std::uintptr_t kRva_ADMMCOLJKLB = 0x1EBB3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIGOMIPBAHB_TypeDefinitionIndex = 44902u;
#pragma pack(push, 1)
class IIGOMIPBAHB : public ::Il2CppObject {
public:
    ::Il2CppObject* DPEFCHKHOEA; // 0x10
    ::Il2CppObject* LELLAOBKMGM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB2B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HMGCGDJIALK = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HMGCGDJIALK { static constexpr ::std::uintptr_t rva = 0x1EBB2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGCGDJIALK"; using Fn = Fn_HMGCGDJIALK; };
    ::System::Boolean HMGCGDJIALK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_HMGCGDJIALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_HMGCGDJIALK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNGJFMFECFE = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason, const ::MethodInfo*);
    struct Hook_JNGJFMFECFE { static constexpr ::std::uintptr_t rva = 0x1EBB2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGJFMFECFE"; using Fn = Fn_JNGJFMFECFE; };
    ::System::Boolean JNGJFMFECFE(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_JNGJFMFECFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_JNGJFMFECFE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LJHNFBBEBPM = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason, const ::MethodInfo*);
    struct Hook_LJHNFBBEBPM { static constexpr ::std::uintptr_t rva = 0x1EBB30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHNFBBEBPM"; using Fn = Fn_LJHNFBBEBPM; };
    ::System::Boolean LJHNFBBEBPM(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_LJHNFBBEBPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::IgnoreCollisionReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_LJHNFBBEBPM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGGGAJKHNDI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FGGGAJKHNDI { static constexpr ::std::uintptr_t rva = 0x1EBB3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGGAJKHNDI"; using Fn = Fn_FGGGAJKHNDI; };
    ::System::Void FGGGAJKHNDI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_FGGGAJKHNDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_FGGGAJKHNDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCFFECLCDAP = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PCFFECLCDAP { static constexpr ::std::uintptr_t rva = 0x1EBB3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFFECLCDAP"; using Fn = Fn_PCFFECLCDAP; };
    ::System::Void PCFFECLCDAP(::System::Int32 a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_PCFFECLCDAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_PCFFECLCDAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMBFAMNFOMH = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMBFAMNFOMH { static constexpr ::std::uintptr_t rva = 0x1EBB2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBFAMNFOMH"; using Fn = Fn_MMBFAMNFOMH; };
    ::System::Void MMBFAMNFOMH(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_MMBFAMNFOMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_MMBFAMNFOMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADMMCOLJKLB = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADMMCOLJKLB { static constexpr ::std::uintptr_t rva = 0x1EBB3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMMCOLJKLB"; using Fn = Fn_ADMMCOLJKLB; };
    ::System::Void ADMMCOLJKLB(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGOMIPBAHB_ADMMCOLJKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGOMIPBAHB_ADMMCOLJKLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIGOMIPBAHB) == 0x20, "IIGOMIPBAHB size mismatch");
static_assert(offsetof(IIGOMIPBAHB, DPEFCHKHOEA) == 0x10, "IIGOMIPBAHB.DPEFCHKHOEA offset mismatch");
static_assert(offsetof(IIGOMIPBAHB, LELLAOBKMGM) == 0x18, "IIGOMIPBAHB.LELLAOBKMGM offset mismatch");
UNITYSDK_DIAG_POP
