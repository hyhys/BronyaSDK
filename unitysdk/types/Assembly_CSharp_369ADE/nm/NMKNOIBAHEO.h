#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NMKNOIBAHEO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD26750)
#define NMKNOIBAHEO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD26780)
#define NMKNOIBAHEO_TICK_OFFSET UNITYSDK_OFFSET(0xCD267E0)
#define NMKNOIBAHEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD26840)
#define NMKNOIBAHEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD26C40)
#define NMKNOIBAHEO_DOIKODCHNEF_OFFSET UNITYSDK_OFFSET(0xCD26D00)
#define NMKNOIBAHEO_KCNMKNCPFJI_OFFSET UNITYSDK_OFFSET(0xCD26A30)

namespace offsets {
struct NMKNOIBAHEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55546u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MAPPBDEIBIB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD26750u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD26780u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD267E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD26840u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD26C40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DOIKODCHNEF = 0xCD26D00u;
    static constexpr ::std::uintptr_t kRva_KCNMKNCPFJI = 0xCD26A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMKNOIBAHEO_TypeDefinitionIndex = 55546u;
#pragma pack(push, 1)
class NMKNOIBAHEO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetTextJoinValue* OFKGLJOAMLD; // 0x20
    ::System::String* MAPPBDEIBIB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTextJoinValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD26750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetTextJoinValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetTextJoinValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD26780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD267E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD26840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD26C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DOIKODCHNEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOIKODCHNEF { static constexpr ::std::uintptr_t rva = 0xCD26D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIKODCHNEF"; using Fn = Fn_DOIKODCHNEF; };
    ::System::Void DOIKODCHNEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_DOIKODCHNEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_DOIKODCHNEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNMKNCPFJI = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCNMKNCPFJI { static constexpr ::std::uintptr_t rva = 0xCD26A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNMKNCPFJI"; using Fn = Fn_KCNMKNCPFJI; };
    ::System::Void KCNMKNCPFJI(::RPG::GameCore::TextJoinConfigRow* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMKNOIBAHEO_KCNMKNCPFJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMKNOIBAHEO_KCNMKNCPFJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMKNOIBAHEO) == 0x30, "NMKNOIBAHEO size mismatch");
static_assert(offsetof(NMKNOIBAHEO, DDDNLILNMKA) == 0x18, "NMKNOIBAHEO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NMKNOIBAHEO, OFKGLJOAMLD) == 0x20, "NMKNOIBAHEO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NMKNOIBAHEO, MAPPBDEIBIB) == 0x28, "NMKNOIBAHEO.MAPPBDEIBIB offset mismatch");
UNITYSDK_DIAG_POP
