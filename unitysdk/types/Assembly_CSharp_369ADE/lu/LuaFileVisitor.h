#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LUAFILEVISITOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FFC00)
#define RPG_CLIENT_LUAFILEVISITOR_INIT_OFFSET UNITYSDK_OFFSET(0xE8FFC10)
#define RPG_CLIENT_LUAFILEVISITOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8FFC50)
#define RPG_CLIENT_LUAFILEVISITOR_GET_ISLUABYTECODELOADMODE_OFFSET UNITYSDK_OFFSET(0xE8FFC90)
#define RPG_CLIENT_LUAFILEVISITOR_SET_ISLUABYTECODELOADMODE_OFFSET UNITYSDK_OFFSET(0xE8FFCA0)
#define RPG_CLIENT_LUAFILEVISITOR_RESEARCHFILEPATH_OFFSET UNITYSDK_OFFSET(0xE8FFCB0)
#define RPG_CLIENT_LUAFILEVISITOR_LOADASSETTEXTFILETOSTRING_OFFSET UNITYSDK_OFFSET(0xE8FFE00)
#define RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBUNDLE_OFFSET UNITYSDK_OFFSET(0xE8FFEF0)
#define RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBINARYBUNDLE_OFFSET UNITYSDK_OFFSET(0xE8FFF40)
#define RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMFILE_OFFSET UNITYSDK_OFFSET(0xE8FFF90)
#define RPG_CLIENT_LUAFILEVISITOR_LOADFILE_OFFSET UNITYSDK_OFFSET(0xE900050)
#define RPG_CLIENT_LUAFILEVISITOR_LOADFILEBUFFER_OFFSET UNITYSDK_OFFSET(0xE900120)
#define RPG_CLIENT_LUAFILEVISITOR_LUACHUNKNAME_OFFSET UNITYSDK_OFFSET(0xE9001E0)
#define RPG_CLIENT_LUAFILEVISITOR_RESEARCHPBFILEPATH_OFFSET UNITYSDK_OFFSET(0xE900290)
#define RPG_CLIENT_LUAFILEVISITOR_LOADPB_OFFSET UNITYSDK_OFFSET(0xE900390)

namespace RPG::Client {
namespace offsets {
struct LuaFileVisitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61833u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLuaByteCodeLoadMode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FFC00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8FFC10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8FFC50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_IsLuaByteCodeLoadMode = 0xE8FFC90u;
    static constexpr ::std::uintptr_t kRva_set_IsLuaByteCodeLoadMode = 0xE8FFCA0u;
    static constexpr ::std::uintptr_t kRva_m_ResearchFilePath = 0xE8FFCB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadAssetTextFileToString = 0xE8FFE00u;
    static constexpr ::std::uintptr_t kRva_m_LoadLuaFileFromBundle = 0xE8FFEF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadLuaFileFromBinaryBundle = 0xE8FFF40u;
    static constexpr ::std::uintptr_t kRva_m_LoadLuaFileFromFile = 0xE8FFF90u;
    static constexpr ::std::uintptr_t kRva_LoadFile = 0xE900050u;
    static constexpr ::std::uintptr_t kRva_LoadFileBuffer = 0xE900120u;
    static constexpr ::std::uintptr_t kRva_LuaChunkName = 0xE9001E0u;
    static constexpr ::std::uintptr_t kRva_m_ResearchPbFilePath = 0xE900290u;
    static constexpr ::std::uintptr_t kRva_LoadPb = 0xE900390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaFileVisitor_TypeDefinitionIndex = 61833u;
#pragma pack(push, 1)
class LuaFileVisitor : public ::Il2CppObject {
public:
    ::System::Boolean m_IsLuaByteCodeLoadMode; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8FFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8FFC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsLuaByteCodeLoadMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLuaByteCodeLoadMode { static constexpr ::std::uintptr_t rva = 0xE8FFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLuaByteCodeLoadMode"; using Fn = Fn_get_IsLuaByteCodeLoadMode; };
    ::System::Boolean get_IsLuaByteCodeLoadMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_GET_ISLUABYTECODELOADMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_GET_ISLUABYTECODELOADMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLuaByteCodeLoadMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLuaByteCodeLoadMode { static constexpr ::std::uintptr_t rva = 0xE8FFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLuaByteCodeLoadMode"; using Fn = Fn_set_IsLuaByteCodeLoadMode; };
    ::System::Void set_IsLuaByteCodeLoadMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_SET_ISLUABYTECODELOADMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_SET_ISLUABYTECODELOADMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResearchFilePath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ResearchFilePath { static constexpr ::std::uintptr_t rva = 0xE8FFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResearchFilePath"; using Fn = Fn_m_ResearchFilePath; };
    ::System::String* m_ResearchFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_RESEARCHFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_RESEARCHFILEPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadAssetTextFileToString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadAssetTextFileToString { static constexpr ::std::uintptr_t rva = 0xE8FFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAssetTextFileToString"; using Fn = Fn_m_LoadAssetTextFileToString; };
    ::System::String* m_LoadAssetTextFileToString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADASSETTEXTFILETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADASSETTEXTFILETOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadLuaFileFromBundle = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadLuaFileFromBundle { static constexpr ::std::uintptr_t rva = 0xE8FFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadLuaFileFromBundle"; using Fn = Fn_m_LoadLuaFileFromBundle; };
    ::Il2CppArray<::System::Byte>* m_LoadLuaFileFromBundle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBUNDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadLuaFileFromBinaryBundle = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadLuaFileFromBinaryBundle { static constexpr ::std::uintptr_t rva = 0xE8FFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadLuaFileFromBinaryBundle"; using Fn = Fn_m_LoadLuaFileFromBinaryBundle; };
    ::Il2CppArray<::System::Byte>* m_LoadLuaFileFromBinaryBundle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBINARYBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMBINARYBUNDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadLuaFileFromFile = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadLuaFileFromFile { static constexpr ::std::uintptr_t rva = 0xE8FFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadLuaFileFromFile"; using Fn = Fn_m_LoadLuaFileFromFile; };
    ::System::String* m_LoadLuaFileFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADLUAFILEFROMFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadFile = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_LoadFile { static constexpr ::std::uintptr_t rva = 0xE900050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile; };
    ::Il2CppArray<::System::Byte>* LoadFile(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadFileBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_LoadFileBuffer { static constexpr ::std::uintptr_t rva = 0xE900120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFileBuffer"; using Fn = Fn_LoadFileBuffer; };
    ::Il2CppArray<::System::Byte>* LoadFileBuffer(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADFILEBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADFILEBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LuaChunkName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LuaChunkName { static constexpr ::std::uintptr_t rva = 0xE9001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaChunkName"; using Fn = Fn_LuaChunkName; };
    ::System::String* LuaChunkName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LUACHUNKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LUACHUNKNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResearchPbFilePath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ResearchPbFilePath { static constexpr ::std::uintptr_t rva = 0xE900290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResearchPbFilePath"; using Fn = Fn_m_ResearchPbFilePath; };
    ::System::String* m_ResearchPbFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_RESEARCHPBFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_RESEARCHPBFILEPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadPb = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadPb { static constexpr ::std::uintptr_t rva = 0xE900390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPb"; using Fn = Fn_LoadPb; };
    ::Il2CppArray<::System::Byte>* LoadPb(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAFILEVISITOR_LOADPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAFILEVISITOR_LOADPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaFileVisitor) == 0x18, "LuaFileVisitor size mismatch");
static_assert(offsetof(LuaFileVisitor, m_IsLuaByteCodeLoadMode) == 0x10, "LuaFileVisitor.m_IsLuaByteCodeLoadMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
