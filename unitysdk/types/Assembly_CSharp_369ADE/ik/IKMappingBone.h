#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKMapping.h"

#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xE38AE00)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE38AE50)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE38AD60)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE38AEA0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE38AEF0)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE38AF90)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKANJACCOGM_OFFSET UNITYSDK_OFFSET(0xE38B070)
#define RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CFEMBBNLLDC_OFFSET UNITYSDK_OFFSET(0xE38B110)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMappingBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77643u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bone = 0x10u;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0x18u;
    static constexpr ::std::size_t kField_boneMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE38AE00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE38AE50u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE38AD60u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE38AEA0u;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE38AEF0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE38AF90u;
    static constexpr int kSlot_ACDPBPKPKGE = 5;
    static constexpr ::std::uintptr_t kRva_KKANJACCOGM = 0xE38B070u;
    static constexpr ::std::uintptr_t kRva_CFEMBBNLLDC = 0xE38B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMappingBone_TypeDefinitionIndex = 77643u;
#pragma pack(push, 1)
class IKMappingBone : public ::RPG::Client::FullBody::IKMapping {
public:
    ::UnityEngine::Transform* bone; // 0x10
    ::System::Single maintainRotationWeight; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::FullBody::IKMapping__BoneMap* boneMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE38AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE38AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE38AD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE38AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE38AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE38AF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KKANJACCOGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKANJACCOGM { static constexpr ::std::uintptr_t rva = 0xE38B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKANJACCOGM"; using Fn = Fn_KKANJACCOGM; };
    ::System::Void KKANJACCOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKANJACCOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_KKANJACCOGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFEMBBNLLDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFEMBBNLLDC { static constexpr ::std::uintptr_t rva = 0xE38B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEMBBNLLDC"; using Fn = Fn_CFEMBBNLLDC; };
    ::System::Void CFEMBBNLLDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CFEMBBNLLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPINGBONE_CFEMBBNLLDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMappingBone) == 0x28, "IKMappingBone size mismatch");
static_assert(offsetof(IKMappingBone, bone) == 0x10, "IKMappingBone.bone offset mismatch");
static_assert(offsetof(IKMappingBone, maintainRotationWeight) == 0x18, "IKMappingBone.maintainRotationWeight offset mismatch");
static_assert(offsetof(IKMappingBone, boneMap) == 0x20, "IKMappingBone.boneMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
