#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEJKIKIKHFK_CTOR_OFFSET UNITYSDK_OFFSET(0x17463BF0)
#define GEJKIKIKHFK_AMPLNFFNNJI_OFFSET UNITYSDK_OFFSET(0x17463C00)
#define GEJKIKIKHFK_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0x17463C40)
#define GEJKIKIKHFK_MMOFFFCEOIC_OFFSET UNITYSDK_OFFSET(0x17463CF0)
#define GEJKIKIKHFK_NIPDCHOJNHJ_OFFSET UNITYSDK_OFFSET(0x17463DA0)
#define GEJKIKIKHFK_GJMOEDGAJCB_OFFSET UNITYSDK_OFFSET(0x17463E20)
#define GEJKIKIKHFK_FGCMFDHNDBP_OFFSET UNITYSDK_OFFSET(0x17463EF0)
#define GEJKIKIKHFK_CIJOCBKIPAI_OFFSET UNITYSDK_OFFSET(0x17463F40)

namespace offsets {
struct GEJKIKIKHFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x10u;
    static constexpr ::std::size_t kField_HHOBHLKDPEM = 0x18u;
    static constexpr ::std::size_t kField_FNKHKLGGHIB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17463BF0u;
    static constexpr ::std::uintptr_t kRva_AMPLNFFNNJI = 0x17463C00u;
    static constexpr int kSlot_AMPLNFFNNJI = 6;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0x17463C40u;
    static constexpr int kSlot_MJEGFOMAOFH = 4;
    static constexpr ::std::uintptr_t kRva_MMOFFFCEOIC = 0x17463CF0u;
    static constexpr int kSlot_MMOFFFCEOIC = 5;
    static constexpr ::std::uintptr_t kRva_NIPDCHOJNHJ = 0x17463DA0u;
    static constexpr ::std::uintptr_t kRva_GJMOEDGAJCB = 0x17463E20u;
    static constexpr ::std::uintptr_t kRva_FGCMFDHNDBP = 0x17463EF0u;
    static constexpr ::std::uintptr_t kRva_CIJOCBKIPAI = 0x17463F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJKIKIKHFK_TypeDefinitionIndex = 66108u;
#pragma pack(push, 1)
class GEJKIKIKHFK : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraEvaluationCondition* OLPNJHPNJNG; // 0x10
    ::System::UInt32 HHOBHLKDPEM; // 0x18
    ::System::UInt32 FNKHKLGGHIB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17463BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::ChimeraEvaluationCondition* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AMPLNFFNNJI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMPLNFFNNJI { static constexpr ::std::uintptr_t rva = 0x17463C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AMPLNFFNNJI"; using Fn = Fn_AMPLNFFNNJI; };
    ::System::Boolean AMPLNFFNNJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_AMPLNFFNNJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_AMPLNFFNNJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMPLNFFNNJI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0x17463C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    ::System::Boolean MJEGFOMAOFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_MJEGFOMAOFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MJEGFOMAOFH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMOFFFCEOIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMOFFFCEOIC { static constexpr ::std::uintptr_t rva = 0x17463CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMOFFFCEOIC"; using Fn = Fn_MMOFFFCEOIC; };
    ::Il2CppObject* MMOFFFCEOIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_MMOFFFCEOIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_MMOFFFCEOIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMOFFFCEOIC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NIPDCHOJNHJ = ::RPG::Client::ChimeraModule* (*)(void*, const ::MethodInfo*);
    struct Hook_NIPDCHOJNHJ { static constexpr ::std::uintptr_t rva = 0x17463DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPDCHOJNHJ"; using Fn = Fn_NIPDCHOJNHJ; };
    ::RPG::Client::ChimeraModule* NIPDCHOJNHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_NIPDCHOJNHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_NIPDCHOJNHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJMOEDGAJCB = ::RPG::Client::ChimeraEvaluationManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GJMOEDGAJCB { static constexpr ::std::uintptr_t rva = 0x17463E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMOEDGAJCB"; using Fn = Fn_GJMOEDGAJCB; };
    ::RPG::Client::ChimeraEvaluationManager* GJMOEDGAJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_GJMOEDGAJCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraEvaluationManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_GJMOEDGAJCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGCMFDHNDBP = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_FGCMFDHNDBP { static constexpr ::std::uintptr_t rva = 0x17463EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCMFDHNDBP"; using Fn = Fn_FGCMFDHNDBP; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* FGCMFDHNDBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_FGCMFDHNDBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_FGCMFDHNDBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJOCBKIPAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIJOCBKIPAI { static constexpr ::std::uintptr_t rva = 0x17463F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJOCBKIPAI"; using Fn = Fn_CIJOCBKIPAI; };
    ::System::UInt32 CIJOCBKIPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJKIKIKHFK_CIJOCBKIPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJKIKIKHFK_CIJOCBKIPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJKIKIKHFK) == 0x20, "GEJKIKIKHFK size mismatch");
static_assert(offsetof(GEJKIKIKHFK, OLPNJHPNJNG) == 0x10, "GEJKIKIKHFK.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(GEJKIKIKHFK, HHOBHLKDPEM) == 0x18, "GEJKIKIKHFK.HHOBHLKDPEM offset mismatch");
static_assert(offsetof(GEJKIKIKHFK, FNKHKLGGHIB) == 0x1C, "GEJKIKIKHFK.FNKHKLGGHIB offset mismatch");
UNITYSDK_DIAG_POP
