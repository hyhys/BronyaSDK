#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define HLJHGONOFIH_CTOR_OFFSET UNITYSDK_OFFSET(0x178356E0)
#define HLJHGONOFIH_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0x17838FB0)
#define HLJHGONOFIH_OCABBBNJKLD_OFFSET UNITYSDK_OFFSET(0x17839070)
#define HLJHGONOFIH_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0x17839650)

namespace offsets {
struct HLJHGONOFIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81956u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJCOKIPHCCN = 0x30u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178356E0u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0x17838FB0u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
    static constexpr ::std::uintptr_t kRva_OCABBBNJKLD = 0x17839070u;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0x17839650u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLJHGONOFIH_TypeDefinitionIndex = 81956u;
#pragma pack(push, 1)
class HLJHGONOFIH : public ::OCFMCBFNLND {
public:
    using m_SelectEntityIDs_d_u_3 = ::HLJHGONOFIH__m_SelectEntityIDs_d_u_3;
    ::OMFDCMJIAHG* LJCOKIPHCCN; // 0x30
    ::KAKADGHNMFK* GDCCJFKJGPD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::OMFDCMJIAHG*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178356E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::OMFDCMJIAHG* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHGONOFIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::OMFDCMJIAHG*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHGONOFIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0x17838FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHGONOFIH_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHGONOFIH_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OCABBBNJKLD = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCABBBNJKLD { static constexpr ::std::uintptr_t rva = 0x17839070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCABBBNJKLD"; using Fn = Fn_OCABBBNJKLD; };
    ::Il2CppList<::KAKADGHNMFK*>* OCABBBNJKLD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHGONOFIH_OCABBBNJKLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHGONOFIH_OCABBBNJKLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0x17839650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJHGONOFIH_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJHGONOFIH_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLJHGONOFIH) == 0x40, "HLJHGONOFIH size mismatch");
static_assert(offsetof(HLJHGONOFIH, LJCOKIPHCCN) == 0x30, "HLJHGONOFIH.LJCOKIPHCCN offset mismatch");
static_assert(offsetof(HLJHGONOFIH, GDCCJFKJGPD) == 0x38, "HLJHGONOFIH.GDCCJFKJGPD offset mismatch");
UNITYSDK_DIAG_POP
