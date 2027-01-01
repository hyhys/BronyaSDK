#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define LOLPJPHDKAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DBB80)
#define LOLPJPHDKAL_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC7DBB90)
#define LOLPJPHDKAL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7DBDE0)
#define LOLPJPHDKAL_ONDGGNCOOFH_OFFSET UNITYSDK_OFFSET(0xC7DC280)
#define LOLPJPHDKAL_DKPDGPKOHBF_OFFSET UNITYSDK_OFFSET(0xC7DBBE0)
#define LOLPJPHDKAL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7DC330)
#define LOLPJPHDKAL_BIPBKHDOEPL_OFFSET UNITYSDK_OFFSET(0xC7DC230)

namespace offsets {
struct LOLPJPHDKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55878u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DBB80u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC7DBB90u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7DBDE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ONDGGNCOOFH = 0xC7DC280u;
    static constexpr ::std::uintptr_t kRva_DKPDGPKOHBF = 0xC7DBBE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7DC330u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BIPBKHDOEPL = 0xC7DC230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOLPJPHDKAL_TypeDefinitionIndex = 55878u;
#pragma pack(push, 1)
class LOLPJPHDKAL : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::GridFightPrepWaitCustomTime* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightPrepWaitCustomTime*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightPrepWaitCustomTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightPrepWaitCustomTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC7DBB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7DBDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ONDGGNCOOFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONDGGNCOOFH { static constexpr ::std::uintptr_t rva = 0xC7DC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDGGNCOOFH"; using Fn = Fn_ONDGGNCOOFH; };
    ::System::Void ONDGGNCOOFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_ONDGGNCOOFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_ONDGGNCOOFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKPDGPKOHBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKPDGPKOHBF { static constexpr ::std::uintptr_t rva = 0xC7DBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPDGPKOHBF"; using Fn = Fn_DKPDGPKOHBF; };
    ::System::Void DKPDGPKOHBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_DKPDGPKOHBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_DKPDGPKOHBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7DC330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BIPBKHDOEPL = ::RPG::GameCore::GridFightPrepWaitCustomTimeType (*)(void*, const ::MethodInfo*);
    struct Hook_BIPBKHDOEPL { static constexpr ::std::uintptr_t rva = 0xC7DC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPBKHDOEPL"; using Fn = Fn_BIPBKHDOEPL; };
    ::RPG::GameCore::GridFightPrepWaitCustomTimeType BIPBKHDOEPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLPJPHDKAL_BIPBKHDOEPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPrepWaitCustomTimeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLPJPHDKAL_BIPBKHDOEPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOLPJPHDKAL) == 0x38, "LOLPJPHDKAL size mismatch");
static_assert(offsetof(LOLPJPHDKAL, IGHAHBNLIJA) == 0x28, "LOLPJPHDKAL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LOLPJPHDKAL, EEFMDEHLLFI) == 0x30, "LOLPJPHDKAL.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
