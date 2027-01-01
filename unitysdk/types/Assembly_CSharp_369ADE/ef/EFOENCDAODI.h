#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFOENCDAODI_CTOR_OFFSET UNITYSDK_OFFSET(0x162FAEF0)
#define EFOENCDAODI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162FB000)
#define EFOENCDAODI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x162FB7C0)
#define EFOENCDAODI_FDJCBCCJAGP_OFFSET UNITYSDK_OFFSET(0x162FB8C0)
#define EFOENCDAODI_OKOELKMHGHK_OFFSET UNITYSDK_OFFSET(0x162FBA10)
#define EFOENCDAODI_AKCBJIAIJPH_OFFSET UNITYSDK_OFFSET(0x162FB6C0)

namespace offsets {
struct EFOENCDAODI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELEGFCENBGP = 0x28u;
    static constexpr ::std::size_t kField_AKCEJGFIJJF = 0x2Cu;
    static constexpr ::std::size_t kField_LDJMILLLCAE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FAEF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162FB000u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x162FB7C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FDJCBCCJAGP = 0x162FB8C0u;
    static constexpr ::std::uintptr_t kRva_OKOELKMHGHK = 0x162FBA10u;
    static constexpr ::std::uintptr_t kRva_AKCBJIAIJPH = 0x162FB6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFOENCDAODI_TypeDefinitionIndex = 54421u;
#pragma pack(push, 1)
class EFOENCDAODI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Single ELEGFCENBGP; // 0x28
    ::System::Single AKCEJGFIJJF; // 0x2C
    ::System::Int32 LDJMILLLCAE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_DoSkill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_DoSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_DoSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162FB000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x162FB7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FDJCBCCJAGP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDJCBCCJAGP { static constexpr ::std::uintptr_t rva = 0x162FB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJCBCCJAGP"; using Fn = Fn_FDJCBCCJAGP; };
    ::System::Void FDJCBCCJAGP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_FDJCBCCJAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_FDJCBCCJAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKOELKMHGHK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKOELKMHGHK { static constexpr ::std::uintptr_t rva = 0x162FBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOELKMHGHK"; using Fn = Fn_OKOELKMHGHK; };
    ::System::Void OKOELKMHGHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_OKOELKMHGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_OKOELKMHGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKCBJIAIJPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKCBJIAIJPH { static constexpr ::std::uintptr_t rva = 0x162FB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCBJIAIJPH"; using Fn = Fn_AKCBJIAIJPH; };
    ::System::Boolean AKCBJIAIJPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOENCDAODI_AKCBJIAIJPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOENCDAODI_AKCBJIAIJPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFOENCDAODI) == 0x38, "EFOENCDAODI size mismatch");
static_assert(offsetof(EFOENCDAODI, ELEGFCENBGP) == 0x28, "EFOENCDAODI.ELEGFCENBGP offset mismatch");
static_assert(offsetof(EFOENCDAODI, AKCEJGFIJJF) == 0x2C, "EFOENCDAODI.AKCEJGFIJJF offset mismatch");
static_assert(offsetof(EFOENCDAODI, LDJMILLLCAE) == 0x30, "EFOENCDAODI.LDJMILLLCAE offset mismatch");
UNITYSDK_DIAG_POP
