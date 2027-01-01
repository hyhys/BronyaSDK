#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_QAMANAGER_LOGINFOSENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD12F90)
#define RPG_QA_QAMANAGER_LOGINFOSENDER_SENDLOG_OFFSET UNITYSDK_OFFSET(0xFD13770)

namespace RPG::QA {
namespace offsets {
struct QAManager__LogInfoSender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD12F90u;
    static constexpr ::std::uintptr_t kRva_SendLog = 0xFD13770u;
    static constexpr int kSlot_SendLog = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QAManager__LogInfoSender_TypeDefinitionIndex = 54013u;
#pragma pack(push, 1)
class QAManager__LogInfoSender : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD12F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_LOGINFOSENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_LOGINFOSENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLog = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendLog { static constexpr ::std::uintptr_t rva = 0xFD13770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SendLog"; using Fn = Fn_SendLog; };
    ::System::Void SendLog(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_QAMANAGER_LOGINFOSENDER_SENDLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_QAMANAGER_LOGINFOSENDER_SENDLOG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SendLog(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QAManager__LogInfoSender) == 0x10, "QAManager__LogInfoSender size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
