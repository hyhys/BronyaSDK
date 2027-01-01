#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ODLJOLJDLNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCEBF350)
#define ODLJOLJDLNI_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEBDF30)
#define ODLJOLJDLNI_BNLBKCICNHE_OFFSET UNITYSDK_OFFSET(0xCEBDF70)
#define ODLJOLJDLNI_BDCLHLCDIAP_OFFSET UNITYSDK_OFFSET(0xCEBE2D0)
#define ODLJOLJDLNI_HDFCADJIEFD_OFFSET UNITYSDK_OFFSET(0xCEBE3D0)
#define ODLJOLJDLNI_PPPNIFKHIOD_OFFSET UNITYSDK_OFFSET(0xCEBE640)
#define ODLJOLJDLNI_ILILKENJIAM_OFFSET UNITYSDK_OFFSET(0xCEBE820)

namespace offsets {
struct ODLJOLJDLNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEBF350u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCEBDF30u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_BNLBKCICNHE = 0xCEBDF70u;
    static constexpr ::std::uintptr_t kRva_BDCLHLCDIAP = 0xCEBE2D0u;
    static constexpr ::std::uintptr_t kRva_HDFCADJIEFD = 0xCEBE3D0u;
    static constexpr ::std::uintptr_t kRva_PPPNIFKHIOD = 0xCEBE640u;
    static constexpr ::std::uintptr_t kRva_ILILKENJIAM = 0xCEBE820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODLJOLJDLNI_TypeDefinitionIndex = 79925u;
#pragma pack(push, 1)
class ODLJOLJDLNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEBF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCEBDF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BNLBKCICNHE = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNLBKCICNHE { static constexpr ::std::uintptr_t rva = 0xCEBDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLBKCICNHE"; using Fn = Fn_BNLBKCICNHE; };
    ::Il2CppObject* BNLBKCICNHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_BNLBKCICNHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_BNLBKCICNHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDCLHLCDIAP = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDCLHLCDIAP { static constexpr ::std::uintptr_t rva = 0xCEBE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCLHLCDIAP"; using Fn = Fn_BDCLHLCDIAP; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BDCLHLCDIAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_BDCLHLCDIAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_BDCLHLCDIAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDFCADJIEFD = ::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDFCADJIEFD { static constexpr ::std::uintptr_t rva = 0xCEBE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFCADJIEFD"; using Fn = Fn_HDFCADJIEFD; };
    ::System::String* HDFCADJIEFD(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_HDFCADJIEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_HDFCADJIEFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPPNIFKHIOD = ::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPPNIFKHIOD { static constexpr ::std::uintptr_t rva = 0xCEBE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPPNIFKHIOD"; using Fn = Fn_PPPNIFKHIOD; };
    ::System::String* PPPNIFKHIOD(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_PPPNIFKHIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_PPPNIFKHIOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILILKENJIAM = ::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILILKENJIAM { static constexpr ::std::uintptr_t rva = 0xCEBE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILILKENJIAM"; using Fn = Fn_ILILKENJIAM; };
    ::System::String* ILILKENJIAM(::RPG::Client::TextID a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLJOLJDLNI_ILILKENJIAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLJOLJDLNI_ILILKENJIAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODLJOLJDLNI) == 0x10, "ODLJOLJDLNI size mismatch");
UNITYSDK_DIAG_POP
