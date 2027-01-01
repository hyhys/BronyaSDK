#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define NMNJHECOBML_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2F5C0)
#define NMNJHECOBML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD2F760)
#define NMNJHECOBML_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD30260)
#define NMNJHECOBML_DABHFBGAOMK_OFFSET UNITYSDK_OFFSET(0xCD2FEF0)
#define NMNJHECOBML_BDJJPMIMLDB_OFFSET UNITYSDK_OFFSET(0xCD2F9F0)

namespace offsets {
struct NMNJHECOBML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55192u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANGGPOICCEM = 0x28u;
    static constexpr ::std::size_t kField_NOGGCJDGBHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2F5C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD2F760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD30260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DABHFBGAOMK = 0xCD2FEF0u;
    static constexpr ::std::uintptr_t kRva_BDJJPMIMLDB = 0xCD2F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMNJHECOBML_TypeDefinitionIndex = 55192u;
#pragma pack(push, 1)
class NMNJHECOBML : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::Client::SpaceZooCatData*>* ANGGPOICCEM; // 0x28
    ::RPG::GameCore::StringHash NOGGCJDGBHM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GetRuanMadeCakePerformanceID*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GetRuanMadeCakePerformanceID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNJHECOBML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GetRuanMadeCakePerformanceID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNJHECOBML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD2F760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNJHECOBML_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNJHECOBML_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD30260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNJHECOBML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNJHECOBML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DABHFBGAOMK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DABHFBGAOMK { static constexpr ::std::uintptr_t rva = 0xCD2FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABHFBGAOMK"; using Fn = Fn_DABHFBGAOMK; };
    ::Il2CppObject* DABHFBGAOMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNJHECOBML_DABHFBGAOMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNJHECOBML_DABHFBGAOMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDJJPMIMLDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDJJPMIMLDB { static constexpr ::std::uintptr_t rva = 0xCD2F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJJPMIMLDB"; using Fn = Fn_BDJJPMIMLDB; };
    ::System::Void BDJJPMIMLDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNJHECOBML_BDJJPMIMLDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNJHECOBML_BDJJPMIMLDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMNJHECOBML) == 0x38, "NMNJHECOBML size mismatch");
static_assert(offsetof(NMNJHECOBML, ANGGPOICCEM) == 0x28, "NMNJHECOBML.ANGGPOICCEM offset mismatch");
static_assert(offsetof(NMNJHECOBML, NOGGCJDGBHM) == 0x30, "NMNJHECOBML.NOGGCJDGBHM offset mismatch");
UNITYSDK_DIAG_POP
