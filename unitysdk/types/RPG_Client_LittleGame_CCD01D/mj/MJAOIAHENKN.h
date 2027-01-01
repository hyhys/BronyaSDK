#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJAOIAHENKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93DEB0)
#define MJAOIAHENKN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E93DEC0)
#define MJAOIAHENKN_JHCPJOOLJEC_OFFSET UNITYSDK_OFFSET(0x1E93E590)
#define MJAOIAHENKN_IODJPPLKCEF_OFFSET UNITYSDK_OFFSET(0x1E93E320)

namespace offsets {
struct MJAOIAHENKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43931u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x20u;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93DEB0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E93DEC0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JHCPJOOLJEC = 0x1E93E590u;
    static constexpr ::std::uintptr_t kRva_IODJPPLKCEF = 0x1E93E320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJAOIAHENKN_TypeDefinitionIndex = 43931u;
#pragma pack(push, 1)
class MJAOIAHENKN : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x18
    ::System::Single COCJDAKNIAP; // 0x20
    ::System::UInt32 EOMLMNOEKDJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAOIAHENKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAOIAHENKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E93DEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAOIAHENKN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAOIAHENKN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JHCPJOOLJEC = ::System::Void (*)(void*, ::RPG::GameCore::MatchThreeScoreCurveRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHCPJOOLJEC { static constexpr ::std::uintptr_t rva = 0x1E93E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCPJOOLJEC"; using Fn = Fn_JHCPJOOLJEC; };
    ::System::Void JHCPJOOLJEC(::RPG::GameCore::MatchThreeScoreCurveRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAOIAHENKN_JHCPJOOLJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MatchThreeScoreCurveRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAOIAHENKN_JHCPJOOLJEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IODJPPLKCEF = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IODJPPLKCEF { static constexpr ::std::uintptr_t rva = 0x1E93E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODJPPLKCEF"; using Fn = Fn_IODJPPLKCEF; };
    ::System::Void IODJPPLKCEF(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAOIAHENKN_IODJPPLKCEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAOIAHENKN_IODJPPLKCEF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJAOIAHENKN) == 0x28, "MJAOIAHENKN size mismatch");
static_assert(offsetof(MJAOIAHENKN, FKINCGODJEP) == 0x10, "MJAOIAHENKN.FKINCGODJEP offset mismatch");
static_assert(offsetof(MJAOIAHENKN, PDENFEFCAGN) == 0x18, "MJAOIAHENKN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MJAOIAHENKN, COCJDAKNIAP) == 0x20, "MJAOIAHENKN.COCJDAKNIAP offset mismatch");
static_assert(offsetof(MJAOIAHENKN, EOMLMNOEKDJ) == 0x24, "MJAOIAHENKN.EOMLMNOEKDJ offset mismatch");
UNITYSDK_DIAG_POP
