#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define ANMKNHJIAMA_CTOR_OFFSET UNITYSDK_OFFSET(0x170C5B80)
#define ANMKNHJIAMA_UPDATE_OFFSET UNITYSDK_OFFSET(0x170C5B90)
#define ANMKNHJIAMA_MNBHLAJGKOH_OFFSET UNITYSDK_OFFSET(0x170C5BE0)
#define ANMKNHJIAMA_DABHDKOCPNK_OFFSET UNITYSDK_OFFSET(0x170C5C80)
#define ANMKNHJIAMA_BHLMNGBCHII_OFFSET UNITYSDK_OFFSET(0x170C5CE0)
#define ANMKNHJIAMA_PIALGEIPPPB_OFFSET UNITYSDK_OFFSET(0x170C5D70)
#define ANMKNHJIAMA_JPNGMFBBELP_OFFSET UNITYSDK_OFFSET(0x170C5E00)

namespace offsets {
struct ANMKNHJIAMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67829u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C5B80u;
    static constexpr ::std::uintptr_t kRva_Update = 0x170C5B90u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_MNBHLAJGKOH = 0x170C5BE0u;
    static constexpr ::std::uintptr_t kRva_DABHDKOCPNK = 0x170C5C80u;
    static constexpr ::std::uintptr_t kRva_BHLMNGBCHII = 0x170C5CE0u;
    static constexpr ::std::uintptr_t kRva_PIALGEIPPPB = 0x170C5D70u;
    static constexpr ::std::uintptr_t kRva_JPNGMFBBELP = 0x170C5E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANMKNHJIAMA_TypeDefinitionIndex = 67829u;
#pragma pack(push, 1)
class ANMKNHJIAMA : public ::RPG::Client::GridFightGameModifier {
public:
    using m_GetTraitIDs_d_u_7 = ::ANMKNHJIAMA__m_GetTraitIDs_d_u_7;
    using m_GetTraitIDsForPos_d_u_6 = ::ANMKNHJIAMA__m_GetTraitIDsForPos_d_u_6;
    using m_GetTraitIDsForRole_d_u_5 = ::ANMKNHJIAMA__m_GetTraitIDsForRole_d_u_5;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x170C5B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MNBHLAJGKOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNBHLAJGKOH { static constexpr ::std::uintptr_t rva = 0x170C5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBHLAJGKOH"; using Fn = Fn_MNBHLAJGKOH; };
    ::System::UInt32 MNBHLAJGKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_MNBHLAJGKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_MNBHLAJGKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DABHDKOCPNK = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DABHDKOCPNK { static constexpr ::std::uintptr_t rva = 0x170C5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABHDKOCPNK"; using Fn = Fn_DABHDKOCPNK; };
    static ::System::Boolean DABHDKOCPNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_DABHDKOCPNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_DABHDKOCPNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BHLMNGBCHII = ::Il2CppObject* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_BHLMNGBCHII { static constexpr ::std::uintptr_t rva = 0x170C5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLMNGBCHII"; using Fn = Fn_BHLMNGBCHII; };
    static ::Il2CppObject* BHLMNGBCHII(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_BHLMNGBCHII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_BHLMNGBCHII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PIALGEIPPPB = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PIALGEIPPPB { static constexpr ::std::uintptr_t rva = 0x170C5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIALGEIPPPB"; using Fn = Fn_PIALGEIPPPB; };
    static ::Il2CppObject* PIALGEIPPPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_PIALGEIPPPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_PIALGEIPPPB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPNGMFBBELP = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JPNGMFBBELP { static constexpr ::std::uintptr_t rva = 0x170C5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNGMFBBELP"; using Fn = Fn_JPNGMFBBELP; };
    static ::Il2CppObject* JPNGMFBBELP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMKNHJIAMA_JPNGMFBBELP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMKNHJIAMA_JPNGMFBBELP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANMKNHJIAMA) == 0x28, "ANMKNHJIAMA size mismatch");
UNITYSDK_DIAG_POP
