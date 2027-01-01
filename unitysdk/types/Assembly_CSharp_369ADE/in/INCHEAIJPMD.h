#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCHEAIJPMD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9F9C0)
#define INCHEAIJPMD_FLNKDEPJMBF_OFFSET UNITYSDK_OFFSET(0xBE9F820)
#define INCHEAIJPMD_COCJCCJDMGE_OFFSET UNITYSDK_OFFSET(0xBE9F8F0)

namespace offsets {
struct INCHEAIJPMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDMFBGKLLCI = 0x10u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x18u;
    static constexpr ::std::size_t kField_OPDJPDEOCJM = 0x1Cu;
    static constexpr ::std::size_t kField_OIDOGOPLOCL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9F9C0u;
    static constexpr ::std::uintptr_t kRva_FLNKDEPJMBF = 0xBE9F820u;
    static constexpr ::std::uintptr_t kRva_COCJCCJDMGE = 0xBE9F8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INCHEAIJPMD_TypeDefinitionIndex = 77193u;
#pragma pack(push, 1)
class INCHEAIJPMD : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::System::UInt32>*>* HDMFBGKLLCI; // 0x10
    ::System::Int32 NCDEGDCPCHN; // 0x18
    ::System::Int32 OPDJPDEOCJM; // 0x1C
    ::System::Single OIDOGOPLOCL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCHEAIJPMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCHEAIJPMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLNKDEPJMBF = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FLNKDEPJMBF { static constexpr ::std::uintptr_t rva = 0xBE9F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNKDEPJMBF"; using Fn = Fn_FLNKDEPJMBF; };
    ::Il2CppList<::System::UInt32>* FLNKDEPJMBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCHEAIJPMD_FLNKDEPJMBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCHEAIJPMD_FLNKDEPJMBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COCJCCJDMGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COCJCCJDMGE { static constexpr ::std::uintptr_t rva = 0xBE9F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCJCCJDMGE"; using Fn = Fn_COCJCCJDMGE; };
    ::System::Void COCJCCJDMGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCHEAIJPMD_COCJCCJDMGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCHEAIJPMD_COCJCCJDMGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INCHEAIJPMD) == 0x28, "INCHEAIJPMD size mismatch");
static_assert(offsetof(INCHEAIJPMD, HDMFBGKLLCI) == 0x10, "INCHEAIJPMD.HDMFBGKLLCI offset mismatch");
static_assert(offsetof(INCHEAIJPMD, NCDEGDCPCHN) == 0x18, "INCHEAIJPMD.NCDEGDCPCHN offset mismatch");
static_assert(offsetof(INCHEAIJPMD, OPDJPDEOCJM) == 0x1C, "INCHEAIJPMD.OPDJPDEOCJM offset mismatch");
static_assert(offsetof(INCHEAIJPMD, OIDOGOPLOCL) == 0x20, "INCHEAIJPMD.OIDOGOPLOCL offset mismatch");
UNITYSDK_DIAG_POP
