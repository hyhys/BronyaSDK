#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_CTOR_OFFSET UNITYSDK_OFFSET(0xEC244A0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC24870)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEC24EF0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_ABPOHJBPGGO_OFFSET UNITYSDK_OFFSET(0xEC24CD0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_PFCKLEMPAAD_OFFSET UNITYSDK_OFFSET(0xEC24DE0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_NLLJAMIEICL_OFFSET UNITYSDK_OFFSET(0xEC24E00)

namespace RPG::Client {
namespace offsets {
struct MonoEmoNpcEyeController__KBDBCBBLKCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74347u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJEGDODGAFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC244A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC24870u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xEC24EF0u;
    static constexpr ::std::uintptr_t kRva_ABPOHJBPGGO = 0xEC24CD0u;
    static constexpr ::std::uintptr_t kRva_PFCKLEMPAAD = 0xEC24DE0u;
    static constexpr ::std::uintptr_t kRva_NLLJAMIEICL = 0xEC24E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoNpcEyeController__KBDBCBBLKCB_TypeDefinitionIndex = 74347u;
#pragma pack(push, 1)
class MonoEmoNpcEyeController__KBDBCBBLKCB : public ::Il2CppObject {
public:
    ::RPG::Client::EmoEyeCtrl* OJEGDODGAFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::EmoEyeCtrl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC244A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::EmoEyeCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EmoEyeCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC24870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xEC24EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPOHJBPGGO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ABPOHJBPGGO { static constexpr ::std::uintptr_t rva = 0xEC24CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPOHJBPGGO"; using Fn = Fn_ABPOHJBPGGO; };
    ::System::Void ABPOHJBPGGO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_ABPOHJBPGGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_ABPOHJBPGGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCKLEMPAAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFCKLEMPAAD { static constexpr ::std::uintptr_t rva = 0xEC24DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCKLEMPAAD"; using Fn = Fn_PFCKLEMPAAD; };
    ::System::Boolean PFCKLEMPAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_PFCKLEMPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_PFCKLEMPAAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLLJAMIEICL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLLJAMIEICL { static constexpr ::std::uintptr_t rva = 0xEC24E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLJAMIEICL"; using Fn = Fn_NLLJAMIEICL; };
    ::System::Boolean NLLJAMIEICL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_NLLJAMIEICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_KBDBCBBLKCB_NLLJAMIEICL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoNpcEyeController__KBDBCBBLKCB) == 0x18, "MonoEmoNpcEyeController__KBDBCBBLKCB size mismatch");
static_assert(offsetof(MonoEmoNpcEyeController__KBDBCBBLKCB, OJEGDODGAFI) == 0x10, "MonoEmoNpcEyeController__KBDBCBBLKCB.OJEGDODGAFI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
